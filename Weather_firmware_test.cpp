#include <GxEPD2_BW.h>
#include <Fonts/FreeMonoBold9pt7b.h>
#include <iostream>
#include <WiFi.h>
#include <ArduinoJson.h>


#define GxEPD2_DRIVER_CLASS GxEPD2_420_GDEY042T81

struct weather_data {
    int tempF;
    const char* condition;
    int humidity;
}



// EDIT THIS ON WIRING
GxEPD2_BW<GxEPD2_DRIVER_CLASS, GxEPD2_DRIVER_CLASS::HEIGHT> display(
    GxEPD2_DRIVER_CLASS(/*CS=5*/ SS, /*DC=17*/ 17, /*RST=16*/ 16, /*BUSY=4*/ 4));
// EDIT THIS ON WIRING

const unsigned long UPDATE_INTERVAL_MS = 15UL * 60UL *1000UL;
unsigned long lastupdateMS = 0;

weather_data current_weather = {72, "Sunny", 50};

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
        display.print("Humidity:");
        display.print(data.humidity);
        display.print("%");

    } while (display.nextPage());
display.hibernate();
}

void setup() {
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