#ifndef __io_lib__
#define __io_lib__
#define TRUE 1
#define FALSE 2
#define true 1 
#define false 0
#define True 1
#define false 0
void clear_stdin_buffer();
int accept_int_input(const char *massage);
char accept_char_input(const char *massage);
double accept_double_input(const char *massage);
void accept_string_input(const char *massage,char *ptr,unsigned int len);
void wait(const char *massage);
#endif
