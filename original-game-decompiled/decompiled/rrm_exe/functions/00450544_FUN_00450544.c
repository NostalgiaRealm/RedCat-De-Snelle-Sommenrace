
/* ==== FUN_00450544 @ 00450544 ==== 
 * signature: SIZE_T __cdecl FUN_00450544(LPCVOID param_1)
 * body: 00450544-0045056c
 */

SIZE_T __cdecl FUN_00450544(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_004510ed((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_0047ed5c,0,param_1);
  return SVar2;
}


