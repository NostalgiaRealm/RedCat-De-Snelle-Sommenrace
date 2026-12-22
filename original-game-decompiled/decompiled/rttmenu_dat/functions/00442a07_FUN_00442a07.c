
/* ==== FUN_00442a07 @ 00442a07 ==== 
 * signature: SIZE_T __cdecl FUN_00442a07(LPCVOID param_1)
 * body: 00442a07-00442a2f
 */

SIZE_T __cdecl FUN_00442a07(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_00443eb5((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_004847dc,0,param_1);
  return SVar2;
}


