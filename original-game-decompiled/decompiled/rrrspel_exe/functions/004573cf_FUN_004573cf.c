
/* ==== FUN_004573cf @ 004573cf ==== 
 * signature: int __cdecl FUN_004573cf(uint * param_1)
 * body: 004573cf-00457425
 */

int __cdecl FUN_004573cf(uint *param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_004572ed();
  uVar3 = 0;
  this = (void *)FUN_004533a0(&DAT_0050d070,iVar1);
  FUN_00457cd3(this,param_1,uVar3);
  iVar2 = FUN_004533a0(&DAT_0050d070,iVar1);
  *(undefined4 *)(iVar2 + 0x44) = 1;
  return iVar1;
}


