#include "main.h"


/**
  *
  *
  *
  *
  */
int handle_specifiers(const char *format, va_list ap, specifier_t *specifiers)
{
  int i = 0, j = 0, func_mod = 0;

  while (format[i] != '\0' && format != NULL)
  {
    if (format[i] == '%' && format[i + 1] == '\0') /* This is edge case: handle_specifiers("%", ...);  */
      return (-1);
    if (format[i] == '%' || (format[i + 1] == '%' && format[i + 1] == ' '))
    {
      if (format[i + 1] == ' ')
        i++;
      while (j < SPECIFIERS)
      {
        if (format[i + 1] == *(specifiers[j].specifier))
        {
          func_mod += specifiers[j].handler(ap);
          i++;
          break;
        }
        j++;
      }
      if (j == SPECIFIERS && format[i + 1] != '%')
        func_mod += _putchar(format[i]);
    }
    else if (format[i] == '%' && format[i + 1] == '%')
    {
      func_mod += _putchar('%');
    }
    else {
      func_mod += _putchar(format[i]);
    }
    i++;
  }
  return (func_mod);
}
