
/* ==== FUN_0044fdc0 @ 0044fdc0 ==== 
 * signature: undefined __fastcall FUN_0044fdc0(int param_1)
 * body: 0044fdc0-0044fe4f
 */

void __fastcall FUN_0044fdc0(int param_1)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  
  GetTickCount();
  lVar3 = __ftol();
  puVar1 = (uint *)(param_1 + 0xc3a);
  iVar2 = 4;
  do {
    *puVar1 = (int)lVar3 << 0x18 | 0xffffff;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


