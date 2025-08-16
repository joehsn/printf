#include "main.h"

/**
 * _printf - a function that produces output according to a format.
 *
 * @format: character string.
 *
 * Return: the number of characters printed
 */
int _printf(const char *format, ...)
{
  va_list ap;
  int len;

  specifier_t specifiers[] = {{"c", handle_char}, {"s", handle_str}};

  if (format == NULL)
    return (-1);

  va_start(ap, format);

  len = handle_specifiers(format, ap, specifiers);

  return (len);
  va_end(ap);
}
