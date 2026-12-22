
/* ==== FUN_00401fa0 @ 00401fa0 ==== 
 * signature: ulonglong __cdecl FUN_00401fa0(int param_1)
 * body: 00401fa0-00401fe8
 */

ulonglong __cdecl FUN_00401fa0(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined4 extraout_EDX;
  ulonglong uVar4;
  
  iVar1 = *(int *)(&DAT_004c9f78 + param_1 * 0xe1);
  iVar2 = *(int *)(DAT_00509728 + 0x24 + iVar1 * 0xc4);
  bVar3 = FUN_00401c20(param_1);
  uVar4 = CONCAT44(extraout_EDX,CONCAT31(extraout_var,bVar3));
  if (CONCAT31(extraout_var,bVar3) == 0) {
    uVar4 = FUN_00409d80(iVar1,iVar2);
    if ((int)uVar4 == 1) {
      return uVar4;
    }
  }
  return uVar4 & 0xffffffff00000000;
}


