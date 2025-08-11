// C++ code
//
const int ledPins1[]={2,4,6};
const int ledPins2[]={3,5};
const int numLeds=5;

void setup()
{
  for(int i=0;i<numLeds;i++){
  pinMode(ledPins1[i],OUTPUT);
    pinMode(ledPins2[i],OUTPUT);
  }
}

void loop()
{
  for(int i=0;i<numLeds;i++){
    
  digitalWrite(ledPins1[i], HIGH);
  delay(200); // Wait for 1000 millisecond(s)
  digitalWrite(ledPins1[i], LOW);
  delay(200); // Wait for 1000 millisecond(s)
  }
    for(int i=numLeds-1;i>=0;i--){
      digitalWrite(ledPins2[i], HIGH);
  delay(200); // Wait for 1000 millisecond(s)
  digitalWrite(ledPins2[i], LOW);
  delay(200);
    }
}