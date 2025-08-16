#ifndef MAIN_H
#define MAIN_H
#define SPECIFIERS 2

#include <stdlib.h>
#include <stdarg.h>

/* Structs */
typedef struct specifier_t {
  char *specifier;
  int (* handler)(va_list arg);
} specifier_t;

/* Prototypes */
int _putchar(char c);
int _printf(const char *format, ...);
int handle_specifiers(const char *format, va_list ap, specifier_t *specifiers);
int handle_char(va_list arg);
int handle_str(va_list arg);

#endif /* !MAIN_H */
