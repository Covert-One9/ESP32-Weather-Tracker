#include <WiFi.h>
#include <ArduinoJson.h>

// EDIT THIS ON WIRING
GxEPD2_BW<GxEPD2_DRIVER_CLASS, GxEPD2_DRIVER_CLASS::HEIGHT> display(
    GxEPD2_DRIVER_CLASS(/*CS=5*/ SS, /*DC=17*/ 17, /*RST=16*/ 16, /*BUSY=4*/ 4));
// EDIT THIS ON WIRING




const char* ssid = "Packers";
const char* password = "6125518389";

const char* NWS_API_URL = "https://api.weather.gov/gridpoints/FWD/93,115/forecast";

const char* USER_AGENT = "ESP32-Weather-Tracker/1.0 (zachpg675@gmail.com)";



struct weather_data {
    int tempF;
    const char* condition;
    int windMPH;
};

bool getWeather(weather_data& out) {
    WiFiclientSecure client;
    client.setInsecure();

    HTTPClient http;
    http.useHTTP10(true);

    if(!http.begin(client, NWS_API_URL)){
        Serial.println("could not begin HTTP request");
        return false;
    }



    http.addHeader("User-Agent", USER_AGENT);

    int statusCode = http.GET();
    Serial.print("Server Status code: ");
    Serial.println(statusCode);

    if(statusCode != 200) {
        http.end();
        return false;
    }

    JsonDocument filter
    filter["properties"]["periods"][0]["temperature"] = true;
    filter["properties"]["periods"][0]["shortForecast"] = true;

    JsonDocument doc;
    DeserializationError error = deserializeJson(
        doc,
        http.getStream()
        DeserializationOption::Filter(filter)

    );
    http.end();

    if (error) {
        Serial.print("JSON read error:")
        Serial.println(error.c_str());
        return false;
    }

    JsonObject firstPeriod = doc["properties"]["periods"][0];
    out.tempF = firstPeriod["temperature"] | 0;
    snprintf(out.condition, sizeof(out.condition), "%s", firstPeriod["shortForecast"] | "Unknown");
    snprintf(out.windMPH, sizeof(out.windMPH), "%d", firstPeriod["windSpeed"] | "N/A");
    return true;
}

void setup() {
    Serial.begin(115200);
    delay(1000);

    Wifi.begin(WIFI_SSID, WIFI_PASS);
    Serial.print("connecting to WiFi...");
    while (WiFi.status() ! = WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println("\nConnected");
    
}
//coppied from Weather_firmware_test.cpp

void draw_weather_display(const weather_data& data){
    display.setFullWindow();
    display.firstPage();
    do {
        display.fillScreen(GxEPD_WHITE);
    

        display.setFont(&FreeMonoBold9pt7b);
        display.setTextColor(GxEPD_BLACK);
        display.setCursor(16, 28);
        display.print("NWS WEATHER TRACKER");
        display.setCursor(16, 34);
        display.print("By: Zach Gutierrez");
        display.drawline(16, 40, 384, 40, GxEPD_BLACK);

        display.setCursor(16, 50);
        display.print(data.condition);
        display.print("Current Weather:");

        display.setCursor(12,70 );
        display.print("Temperature:");
        display.print(data.tempF);
        display.print("F");

        display.setCursor(27, 70);
        display.print("Wind:");
        display.print(data.windMPH);
        display.print(" MPH");

    } while (display.nextPage());
display.hibernate();
}

void begin() {
    Serial.begin(115200);
    delay(1000);

    display.init(115200);
    display.setRotation(0);

    draw_weather_display(current_weather);
    lastupdateMS = millis();
}

void loop() {
    unsigned long now = millis();

    if(now - lastupdateMS >= UPDATE_INTERVAL_MS) {
        lastUpdateMs = now;

        current_weather = += 1;
        Serial.println("Updated weather data");
        draw_weather_display(current_weather);
    }
}