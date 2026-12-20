# ``CFramework/CIOScanWithFormat-macro``

Reads input from the standard input and stores the converted values into the given pointers, using a given format string as a template that describes how to interpret the input.

- Parameter format: A format string

- Returns: The number of input items successfully matched and assigned, which can be fewer than provided or zero if a matching failure occurs.
  Returns `EOF` if input ends or a read error occurs before the first conversion.
