
/* ==== FUN_0041e040 @ 0041e040 ==== 
 * signature: undefined4 __cdecl FUN_0041e040(int param_1)
 * body: 0041e040-0041e07e
 */

undefined4 __cdecl FUN_0041e040(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*(int *)(DAT_0050ce28 + param_1 * 0xa9 + 0xc) * 0x44 + 0x34 + DAT_004ab190);
  iVar2 = *piVar1 + -1;
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    FUN_0041daf0(param_1);
  }
  return 1;
}


