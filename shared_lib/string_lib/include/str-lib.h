#ifndef __string_lib__
#define __string_lib__
int str_length(char *p);
void str_copy(char *p,char *q);
void str_concatenate(char *p,char *q);
void str_reverse(char *p);
int str_pollindrome(char *p);
int str_compare(char *p,char *q);
void str_uppercase(char *p);
void str_lowercase(char *p);
void str_captalize(char *p);
void str_left_trim(char *p);
void str_right_trim(char *p);
void str_trim(char *p);
int str_words_count(char *p);
int str2int(char *p);
#endif
