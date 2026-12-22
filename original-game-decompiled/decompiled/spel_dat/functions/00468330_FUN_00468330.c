
/* ==== FUN_00468330 @ 00468330 ==== 
 * signature: int __cdecl FUN_00468330(int param_1, int param_2)
 * body: 00468330-0046835c
 */

int __cdecl FUN_00468330(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - param_2 >> 0x1f;
  iVar1 = (param_1 - param_2 ^ uVar2) - uVar2;
  if (DAT_0050b42c / 2 < iVar1) {
    return DAT_0050b42c - iVar1;
  }
  return iVar1;
}


