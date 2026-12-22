
/* ==== FUN_00452ad4 @ 00452ad4 ==== 
 * signature: int __cdecl FUN_00452ad4(uint * param_1, undefined4 param_2)
 * body: 00452ad4-00452ba8
 */

int __cdecl FUN_00452ad4(uint *param_1,undefined4 param_2)

{
  int iVar1;
  void *this;
  int iVar2;
  
  iVar1 = FUN_00452a3c();
  this = (void *)FUN_0044ebf0(&DAT_00505708,iVar1);
  FUN_00452d69(this,param_1,param_2);
  iVar2 = FUN_0044ebf0(&DAT_00505708,iVar1);
  *(undefined4 *)(iVar2 + 0x34) = 0;
  iVar2 = FUN_0044ebf0(&DAT_00505708,iVar1);
  *(undefined4 *)(iVar2 + 0x38) = 0;
  iVar2 = FUN_0044ebf0(&DAT_00505708,iVar1);
  *(undefined4 *)(iVar2 + 0x3c) = 0x3f800000;
  iVar2 = FUN_0044ebf0(&DAT_00505708,iVar1);
  *(undefined4 *)(iVar2 + 0x40) = 0x3f800000;
  iVar2 = FUN_0044ebf0(&DAT_00505708,iVar1);
  *(undefined4 *)(iVar2 + 0x44) = 0;
  return iVar1;
}


