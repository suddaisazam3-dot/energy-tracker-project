#ifndef INPUT_H
#define INPUT_H

// Validated console input. Both functions re-prompt until the value is in range.
// On end-of-input (EOF) they return `low`; callers should check cin.eof().
double readNumber(const char *prompt, double low, double high);
int readInt(const char *prompt, int low, int high);

#endif
