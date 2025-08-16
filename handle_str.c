#include "main.h"

/**
 * handle_str - print a string
 *
 * @ap: a list of argument pointing to the character to be printed
 *
 * Return: Always 0 success
  */
int handle_str(va_list ap)
{
  char *str = va_arg(ap, char *);

  int i = 0;

  if (str == NULL)
    str = "(nil)";

  while (str[i] != '\0')
  {
    _putchar(str[i]);
    i++;
  }

  return (i);
}
