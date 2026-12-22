
/* ==== FUN_0041e14c @ 0041e14c ==== 
 * signature: char __stdcall FUN_0041e14c(void)
 * body: 0041e14c-0041e18f
 */

char FUN_0041e14c(void)

{
  HMODULE pHVar1;
  char *pcVar2;
  uint uVar3;
  
  if (DAT_00473019 == '\0') {
    pHVar1 = GetModuleHandleA((LPCSTR)0x0);
    FUN_00437000(pHVar1);
    pcVar2 = (char *)FUN_004084d0(0x472ff8);
    uVar3 = FUN_00438970(pcVar2);
    DAT_00473019 = (char)uVar3;
  }
  return DAT_00473019;
}


