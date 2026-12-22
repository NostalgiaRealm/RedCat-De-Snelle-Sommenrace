
/* ==== FUN_00492ad9 @ 00492ad9 ==== 
 * signature: SIZE_T __cdecl FUN_00492ad9(LPCVOID param_1)
 * body: 00492ad9-00492b01
 */

SIZE_T __cdecl FUN_00492ad9(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_00495de5((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_0054217c,0,param_1);
  return SVar2;
}


