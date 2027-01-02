#include <Arduino.h>
#include <SCServo.h>

SMS_STS st;

// Waveshare ESP32 Servo Driver UART pins
#define S_RXD 18
#define S_TXD 19

void setup() {
  Serial.begin(115200);
  
  // Initialize Serial1 at 1,000,000 bps (default for STS3215)
  Serial1.begin(1000000, SERIAL_8N1, S_RXD, S_TXD);
  st.pSerial = &Serial1;
  delay(500);

  // st.unLockEprom(1);
  // st.writeByte(1, 5, 2); // give servo of ID 1 the new ID 2 
  // st.LockEprom(2);
  // Serial.println ("Servo ID changed to 2");

}

void loop() {
  // WritePosEx(ID, Position [0-4095], Speed [steps/s], Acceleration [0-254])
  // 2048 is center (180°), 1024 is 90°, 3072 is 270°
  st.WritePosEx(1, 0, 1500, 50);
  st.WritePosEx(2, 2048, 1500, 50);
  delay(10000);

  st.WritePosEx(1, 2048, 1500, 50);  //"conventional" center position- even number of steps but 2048 is considered center
  delay(3000);

  st.WritePosEx(1, 4095, 1500, 50);
  st.WritePosEx(2, 0, 1500, 50);
  delay(15000);
}