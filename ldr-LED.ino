int ldr = 34;
int ldrvalue;
int LED = 2;
void setup() {
  // put your setup code here, to run once:
pinMode(ldr, INPUT);
pinMode(LED, OUTPUT);
Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
ldrvalue = analogRead(34);
Serial.println(ldrvalue);
if (ldrvalue > 1564){
  digitalWrite(LED, HIGH);
}
else{
  digitalWrite(LED, LOW);
}
delay(3000);
}
