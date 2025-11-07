#include <WiFi.h>
#include <ESPAsyncWebServer.h>
#include <FS.h>
#include <LittleFS.h>

#define LED 2

const char* ssid = "YourWifiName";
const char* password = "YourWifiPassword";
AsyncWebServer server(80);

String processor(const String& var) {
  return String();
}

void setup() {
  Serial.begin(115200);

  pinMode(LED, OUTPUT);

  if(!LittleFS.begin()){
  Serial.println("An Error has occurred while mounting LittleFS");
  return;
  }

  WiFi.begin(ssid, password);
  
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.println("Connecting to WiFi..");
  }
  // Print ESP32 Local IP Address
  Serial.println(WiFi.localIP());

  // Route for root / web page
  server.on("/", HTTP_GET, [](AsyncWebServerRequest *request){
    digitalWrite(LED, HIGH);
    request->send(LittleFS, "/index.html", String(), false, processor);
  });

  server.begin();
}

void loop() {
  // put your main code here, to run repeatedly:

}
