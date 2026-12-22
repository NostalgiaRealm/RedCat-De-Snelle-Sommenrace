
/* ==== FUN_004468f0 @ 004468f0 ==== 
 * signature: int __cdecl FUN_004468f0(int param_1, int param_2)
 * body: 004468f0-0044691c
 */

int __cdecl FUN_004468f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - param_2 >> 0x1f;
  iVar1 = (param_1 - param_2 ^ uVar2) - uVar2;
  if (DAT_004e7d34 / 2 < iVar1) {
    return DAT_004e7d34 - iVar1;
  }
  return iVar1;
}


