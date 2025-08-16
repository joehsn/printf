#include "main.h"

/**
 * handle_char - print a char
 *
 * @ap: a list of argument pointing to the character to be printed
 *
 * Return: Always 0 success
 */
int handle_char(va_list ap)
{
  char c = va_arg(ap, int);

  _putchar(c);

  return (0);
}
