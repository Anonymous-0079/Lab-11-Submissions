#include <stdio.h>

struct Person {
    char fullName[50];
    int personAge;
};
struct Student {
    struct Person info;   
    int totalCredits;
    float feePerCredit;
};
float computeSemesterFee(float feePerCredit, int subjectCredits[], int index) {
    if (index < 0)
        return 0;  // Base case

    return computeSemesterFee(feePerCredit, subjectCredits, index - 1)
           + (feePerCredit * subjectCredits[index]);
}

int main() {
    struct Student stu;
    int subjectCount, i;

    printf("Enter student name: ");
    scanf("%s", stu.info.fullName);
    printf("Enter student age: ");
    scanf("%d", &stu.info.personAge);
    printf("Enter fee per credit hour: ");
    scanf("%f", &stu.feePerCredit);
    printf("Enter number of subjects: ");
    scanf("%d", &subjectCount);
    int creditList[subjectCount];
    printf("Enter credit hours for each subject:\n");
    for (i = 0; i < subjectCount; i++) {
        printf("Subject %d credits: ", i + 1);
        scanf("%d", &creditList[i]);
    }

    float finalFee = computeSemesterFee(stu.feePerCredit, creditList, subjectCount - 1);
    printf("Student Name: %s\n", stu.info.fullName); //Fee Summary 
    printf("Age: %d\n", stu.info.personAge);
    printf("Total Semester Fee = %.2f\n", finalFee);

    return 0;
}
