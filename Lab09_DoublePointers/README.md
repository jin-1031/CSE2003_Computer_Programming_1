# Lab 09. 이중 포인터와 명령행 인자

## 구현 내용

| 프로그램 | 처리 과정 |
| --- | --- |
| [exercise1.c](exercise1.c) | 문자열과 구분 문자를 한 줄씩 읽고 이중 포인터로 앞부분의 구분 문자를 건너뛰었다. |
| [exercise2.c](exercise2.c) | 문자 버퍼에 단어를 연속으로 저장하고 각 단어의 시작 주소를 배열에 기록하였다. |
| [exercise3.c](exercise3.c) | 명령행에서 받은 파일을 열어 실수와 정수를 하나씩 읽고 각각의 제곱을 출력하였다. |

## 실행 예시

exercise2에서는 `add blue`, `show 0`, `quit` 순으로 입력해 첫 단어를 조회한다. exercise3은 실행할 때 [parameter.txt](parameter.txt)를 인자로 전달한다. 예제 결과는 28.09와 4이다.
