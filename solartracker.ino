#include <Servo.h>

int ldrlt = 0; //LDR 왼쪽 위
int ldrrt = 1; //LDR 오른쪽 위
int ldrld = 2; //LDR 왼쪽 아래
int ldrrd = 3; //ldr 오른쪽 아래

Servo horizontal; //가로축 서보를 설정합니다.
int servoh = 90; // 가로축 서보의 기본값은 90으로 설정합니다.

Servo vertical; // 세로축 서보를 설정합니다.
int servov = 90;


// 실행시 가장 먼저 호출되는 함수이며, 최초 1회만 실행됩니다.
// 변수를 선언하거나 초기화를 위한 코드를 포함합니다.
void setup() {
  // 서보모터를 A3핀으로 설정합니다.
  Serial.begin(9600);
  horizontal.attach(9);
  vertical.attach(8);
}
 
// setup() 함수가 호출된 이후, loop() 함수가 호출되며,
// 블록 안의 코드를 무한히 반복 실행됩니다.
void loop() {
  int lt = analogRead(ldrlt); // 왼쪽 탑
  int rt = analogRead(ldrrt); // 오른쪽 탑
  int ld = analogRead(ldrld); // 왼쪽 다운
  int rd = analogRead(ldrrd); // 오른쪽 다운

  int avt = (lt + rt) / 2; // 위쪽의 평균값을 구합니다.
  int avd = (ld + rd) / 2; // 아래쪽의 평균값을 구합니다.
  int avl = (lt + ld) / 2; // 왼쪽의 평균값을 구합니다.
  int avr = (rt + rd) / 2; // 오른쪽의 평균값을 구합니다.

  delay(200);
  if (analogRead(cds) <= 200) {
    servoh += 30;
    servov += 15;
    // 최종 각도가 180도를 넘는다면, 0도로 초기화 시킵니다.
    if (servoh, servov >= 180) {
    servoh = 0;
    servov = 0;
    }
    // 서버모터로 지정된 각도로 회전하도록 설정합니다.
    horizontal.write(servoh);
    vertical.write(servov);
    // 1초 동안 대기합니다.
    delay(500);
  } 
}