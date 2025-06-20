#include <stdio.h>
#include <stdbool.h>

bool ask_yes_no(const char prompt[]){
    char ans;
    printf("%s ?? (y/n) ", prompt);
    scanf(" %c", &ans);
    if(ans == 'y' || ans == 'Y')
        return true;
    else 
        return false;
}

int main(){
    bool age = ask_yes_no("Are you atleast 16 years old");
    bool experience = ask_yes_no("Do you have 2 years of work experience");
    bool weight_lift = ask_yes_no("Can you lift 40 pounds of weight");
    bool typing_speed = ask_yes_no("Can you write 50 words per minute");
    printf("\n");
if(age && experience && (weight_lift || typing_speed))
    printf("  >>>Your seasonal job application has been accepted!");
else 
    printf("  >>>Your seasonal job application has been rejected!");

    return 0;
}