
/* ==== FUN_0041de40 @ 0041de40 ==== 
 * signature: undefined4 __cdecl FUN_0041de40(int param_1)
 * body: 0041de40-0041de8a
 */

undefined4 __cdecl FUN_0041de40(int param_1)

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


