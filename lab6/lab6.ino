#define BT 17
#define WIFI 2
#define NTP 15
#define IOT 12

// ไม่รับค่าเข้า ไม่ส่งค่าออก

void setup() {
  Serial.begin(115200);
  pinMode(WIFI, OUTPUT);
  pinMode(BT, OUTPUT);
  pinMode(NTP, OUTPUT);
  pinMode(IOT, OUTPUT);
}

void loop() {
  wifiBlink();
  btBlink();
  ntpBlink(1000);
  iotBlink(100);
}

void wifiBlink(void) {
  digitalWrite(WIFI,LOW); //ติด
  delay(500);
  digitalWrite(WIFI,HIGH); //ดับ
  delay(500);
}

void btBlink(void) {
  digitalWrite(BT,LOW); //ติด
  delay(200);
  digitalWrite(BT,HIGH); //ดับ
  delay(200);
}

// คือรูปแบบของการเรียกใช้ ถ้าไม่เรียกใช้ใส void loop จะไม่ทำงาน

// รับค่าเข้า ไม่ส่งค่าออก

void ntpBlink(int dl) {
  digitalWrite(NTP,LOW); //ติด
  delay(dl);
  digitalWrite(NTP,HIGH); //ดับ
  delay(dl);
}


void iotBlink(int dl) {
  digitalWrite(IOT,LOW); //ติด
  delay(dl);
  digitalWrite(IOT,HIGH); //ดับ
  delay(dl);
}