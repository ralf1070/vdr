#include "iconpatch.h"

#include "tools.h"

// VDR determines the system's character set once at startup (vdr.c);
// a NULL character table means UTF-8.
bool IsLangUtf8(void)
{
  return cCharSetConv::SystemCharacterTable() == NULL;
}
