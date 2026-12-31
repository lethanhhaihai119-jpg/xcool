#include <Arduino.h>

#define BUZZER_PIN 5

#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_G4  392
#define NOTE_A4  440
#define NOTE_AS4 466
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_D5  587
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_G5  784
#define NOTE_A5  880
#define REST     0

int melody[] = {
  NOTE_E5, NOTE_E5, NOTE_G5, NOTE_E5, NOTE_D5, NOTE_C5, NOTE_B4,
  NOTE_E5, NOTE_E5, NOTE_G5, NOTE_E5, NOTE_A5, NOTE_G5, NOTE_E5,
  NOTE_C5, NOTE_C5, NOTE_E5, NOTE_C5, NOTE_B4, NOTE_A4, NOTE_G4,
  NOTE_B4, NOTE_C5, NOTE_D5, NOTE_E5, REST
};

int noteDurations[] = {
  140, 140, 210, 140, 140, 210, 280,
  140, 140, 210, 140, 210, 140, 280,
  140, 140, 210, 140, 140, 210, 280,
  140, 140, 140, 350, 250
};

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
}

void loop() {
  int totalNotes = sizeof(melody) / sizeof(melody[0]);
  for (int i = 0; i < totalNotes; i++) {
    int note = melody[i];
    int duration = noteDurations[i];
    if (note == REST) {
      noTone(BUZZER_PIN);
      delay(duration);
    } else {
      tone(BUZZER_PIN, note, duration);
      delay(duration * 1.25);
      noTone(BUZZER_PIN);
    }
  }
  delay(1000);
}

