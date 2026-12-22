#define ldr 36
int led[4] = {17, 2, 15, 12};

const int SAMPLE_COUNT = 4;
int lightData[SAMPLE_COUNT];

void setup() {
  Serial.begin(115200);
  pinMode(ldr, INPUT);
  pinMode(led[0], OUTPUT);
  pinMode(led[1], OUTPUT);
  pinMode(led[2], OUTPUT);
  pinMode(led[3], OUTPUT);
  delay(1000);
  digitalWrite(led[0], HIGH);
  digitalWrite(led[1], HIGH);
  digitalWrite(led[2], HIGH);
  digitalWrite(led[3], HIGH);
}

void loop() {

  int adc = map(ldrRead(), 130, 900, 1,4);
  Serial.println(adc);
  
  if (adc == 1){
    digitalWrite(led[0], LOW);
    delay(200);
    digitalWrite(led[0], HIGH);
  }
  else if (adc == 2){
    digitalWrite(led[1], LOW);
    delay(200);
    digitalWrite(led[1], HIGH);
  }
  else if (adc == 3){
    digitalWrite(led[2], LOW);
    delay(200);
    digitalWrite(led[2], HIGH);
  }
  else {
    digitalWrite(led[3], LOW);
    delay(200);
    digitalWrite(led[3], HIGH);
  }
}

int ldrRead(){
  int adc = analogRead(ldr);
  delay(500);
  return adc;
}
