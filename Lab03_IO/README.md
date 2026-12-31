# Lab 03. 변수의 유효 범위와 파일 입출력

| 프로그램 | 구현 내용 |
| --- | --- |
| [exercise3.c](exercise3.c) | 중첩 블록에 같은 이름의 변수를 선언하고 블록 안팎에서 각 변수의 값을 출력하였다. |
| [exercise4.c](exercise4.c) | `puts`와 `printf`로 같은 문자열을 출력하여 줄바꿈 여부를 비교하였다. |
| [exercise5.c](exercise5.c) | [student_profile.txt](student_profile.txt)에서 이름, 몸무게, 키를 읽고 평균 키와 평균 몸무게를 `student_result.txt`에 기록하였다. |

## 실행 결과

`exercise3.c`에서 안쪽 블록의 실수형 `x`는 10.0이었다. 블록을 벗어나자 바깥쪽 정수형 `x`의 값인 30이 출력되었다.

예제 파일에 기록된 두 학생의 평균 키는 172.5, 평균 몸무게는 62.5였다.
