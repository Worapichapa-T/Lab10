#include <stdio.h>
#include <stdlib.h>

struct Books{
    int BookID;
    char BookTitle[50];
} ComputerBook;

void DisplayData(struct Books CBook);

int main() {

    printf("Enter Book ID :");
    scanf("%d", &ComputerBook.BookID);     //1

    printf("Enter Book Title :");
    scanf("%s", ComputerBook.BookTitle);

    DisplayData(ComputerBook); 

    return 0;
}

void DisplayData(struct Books CBook){
    printf("Book ID : %d \n", CBook.BookID);           // 2
    printf("Book Title : %s \n", CBook.BookTitle);     // 3
}



//ทดสอบรันโปรแกรมและเขียนผลลัพท์พร้อมอธิบายโปรแกรม
//void DisplayData(struct Books CBook) คือ ฟังก์ชันสำหรับแสดงข้อมูลหนังสือ โดยรับพารามิเตอร์เป็นตัวแปรโครงสร้าง struct Books
//พารามิเตอร์ที่รับเข้ามา struct Books CBook




