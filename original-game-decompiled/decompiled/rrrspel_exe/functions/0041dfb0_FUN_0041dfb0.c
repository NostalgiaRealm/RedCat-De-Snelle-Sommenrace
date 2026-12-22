
/* ==== FUN_0041dfb0 @ 0041dfb0 ==== 
 * signature: undefined4 __cdecl FUN_0041dfb0(int param_1)
 * body: 0041dfb0-0041dffa
 */

undefined4 __cdecl FUN_0041dfb0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00451fbe(param_1);
  piVar1 = (int *)(*(int *)(DAT_0050ce28 + param_1 * 0xa9 + 0xc) * 0x44 + 0x34 + DAT_004ab190);
  iVar2 = *piVar1 + -1;
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    FUN_0041daf0(param_1);
  }
  return 1;
}


