# Lab 10. 구조체와 const

| 프로그램 | 구현 내용 |
| --- | --- |
| [exercise1.c](exercise1.c) | 계좌 번호, 예금주, 잔액을 구조체 배열에 최대 10건 저장하였다. 계좌 번호로 0을 입력하면 등록을 마친다. |
| [exercise2.c](exercise2.c) | 두 문자열을 `const char *`로 받아 원본을 수정하지 않고 부분 문자열이 처음 나타난 위치를 찾았다. |
| [exercise3.c](exercise3.c) | [student.txt](student.txt)에서 성적 10건을 읽어 이름으로 검색하고 점수 내림차순으로 버블 정렬하였다. |

## 실행 결과

`Sogang University`에서 `Univ`가 시작하는 인덱스는 7이었다. 성적 조회에서 이름 `A`를 입력하자 `A C 80`이 출력되었다. 전체 성적을 정렬한 결과 첫 행은 `H Math 99`였다.
