
/* ==== FUN_00479850 @ 00479850 ==== 
 * signature: undefined __stdcall FUN_00479850(void)
 * body: 00479850-00479881
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00479850(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0051d738;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0051d940 = 0;
  _DAT_0051ec24 = 0;
  DAT_0051d944 = 0;
  _DAT_0051d948 = 0;
  _DAT_0051d94c = 0;
  _DAT_0051d950 = 0;
  return;
}


