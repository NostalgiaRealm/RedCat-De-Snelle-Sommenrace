
/* ==== FUN_00452969 @ 00452969 ==== 
 * signature: int __cdecl FUN_00452969(uint * param_1)
 * body: 00452969-00452a3b
 */

int __cdecl FUN_00452969(uint *param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00452a3c();
  uVar3 = 0;
  this = (void *)FUN_0044ebf0(&DAT_00505708,iVar1);
  FUN_00452d69(this,param_1,uVar3);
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


