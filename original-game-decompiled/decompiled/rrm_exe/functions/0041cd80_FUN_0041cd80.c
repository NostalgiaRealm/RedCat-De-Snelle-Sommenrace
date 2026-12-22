
/* ==== FUN_0041cd80 @ 0041cd80 ==== 
 * signature: undefined __stdcall FUN_0041cd80(void)
 * body: 0041cd80-0041cdb6
 */

void FUN_0041cd80(void)

{
  HMODULE pHVar1;
  char *pcVar2;
  uint uVar3;
  
  if (DAT_00477429 == '\0') {
    pHVar1 = GetModuleHandleA((LPCSTR)0x0);
    FUN_00443250(pHVar1);
    pcVar2 = DAT_0047740c;
    if (DAT_0047740c == (char *)0x0) {
      pcVar2 = "";
    }
    uVar3 = FUN_00446db0(pcVar2);
    DAT_00477429 = (char)uVar3;
  }
  return;
}


