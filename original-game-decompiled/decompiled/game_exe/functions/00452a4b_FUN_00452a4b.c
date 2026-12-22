
/* ==== FUN_00452a4b @ 00452a4b ==== 
 * signature: int __cdecl FUN_00452a4b(uint * param_1)
 * body: 00452a4b-00452aa1
 */

int __cdecl FUN_00452a4b(uint *param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00452a3c();
  uVar3 = 0;
  this = (void *)FUN_0044ebf0(&DAT_00505708,iVar1);
  FUN_00453321(this,param_1,uVar3);
  iVar2 = FUN_0044ebf0(&DAT_00505708,iVar1);
  *(undefined4 *)(iVar2 + 0x44) = 1;
  return iVar1;
}


