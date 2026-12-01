int ldr = 36;
int bt = 17;

void setup() {
  Serial.begin(115200);
  pinMode(ldr, INPUT); // เป็น input เพราะรับค่าเข้ามา
  pinMode(bt, OUTPUT);

}

void loop() {
  //int adc = readLDR();
  int adc = map(readLDR(), 130, 900, 0, 1000);// (ค่าที่รับมา, old min, old max, new min (ตั้งขึ้นมาใหม่), new max (เปลี่ยนขึ้นมมาใหม่));
  Serial.println(adc);
  delay(500);
  btBlink(adc);

}

// ไม่รับค่าเข้า ส่งค่าออก //

int readLDR(void){
  int adc = analogRead(ldr);
  return adc;
  // หรือเขียนแค่ "return analogRead(ldr);" ก็ได้
}

void btBlink(int dl) {
  digitalWrite(bt,LOW); //ติด
  delay(dl);
  digitalWrite(bt,HIGH); //ดับ
  delay(dl);
}