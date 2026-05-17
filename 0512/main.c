#include <stdio.h>
#include <stdlib.h>

#include "LinkedList.h"

int main() {

    LinkedList* li = createLinkedList();

    int menu;
    int value;
    int pos;

    while (1) {

        printf("\n===== Linked List Menu =====\n");
        printf("1. 맨 앞에 추가\n");
        printf("2. 맨 뒤에 추가\n");
        printf("3. 특정 위치에 추가\n");
        printf("4. 특정 위치 삭제\n");
        printf("5. 값으로 삭제\n");
        printf("6. 전체 출력\n");
        printf("7. 리스트 크기\n");
        printf("0. 종료\n");

        printf("메뉴 선택: ");
        scanf_s("%d", &menu);

        if (menu == 0) {
            destroyLinkedList(li);
            printf("프로그램 종료\n");
            break;
        }

        switch (menu) {

            // 맨 앞 삽입
        case 1:
        {
            printf("값 입력: ");
            scanf_s("%d", &value);

            PointType item;
            item.x = value;
            item.y = 0;
            item.next = NULL;

            insertFirstLinkedList(li, item);

            break;
        }

        // 맨 뒤 삽입
        case 2:
        {
            printf("값 입력: ");
            scanf_s("%d", &value);

            PointType item;
            item.x = value;
            item.y = 0;
            item.next = NULL;

            insertLastLinkedList(li, item);

            break;
        }

        // 특정 위치 삽입
        case 3:
        {
            printf("위치 입력: ");
            scanf_s("%d", &pos);

            printf("값 입력: ");
            scanf_s("%d", &value);

            PointType item;
            item.x = value;
            item.y = 0;
            item.next = NULL;

            insertAtLinkedList(li, pos, item);

            break;
        }

        // 특정 위치 삭제
        case 4:
        {
            printf("삭제 위치 입력: ");
            scanf_s("%d", &pos);

            deleteAtLinkedList(li, pos);

            break;
        }

        // 값으로 삭제
        case 5:
        {
            printf("삭제할 값 입력: ");
            scanf_s("%d", &value);

            deleteItemLinkedList(li, value);

            break;
        }

        // 전체 출력
        case 6:
        {
            printLinkedList(li);
            break;
        }

        // 크기 출력
        case 7:
        {
            printf("리스트 크기: %d\n", sizeLinkedList(li));
            break;
        }

        default:
            printf("잘못된 입력\n");
        }
    }

    return 0;
}