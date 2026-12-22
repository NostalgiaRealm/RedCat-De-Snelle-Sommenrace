
/* ==== FUN_00457458 @ 00457458 ==== 
 * signature: int __cdecl FUN_00457458(uint * param_1, int param_2)
 * body: 00457458-0045752c
 */

int __cdecl FUN_00457458(uint *param_1,int param_2)

{
  int iVar1;
  void *this;
  int iVar2;
  
  iVar1 = FUN_004572ed();
  this = (void *)FUN_004533a0(&DAT_0050d070,iVar1);
  FUN_004576ed(this,param_1,param_2);
  iVar2 = FUN_004533a0(&DAT_0050d070,iVar1);
  *(undefined4 *)(iVar2 + 0x34) = 0;
  iVar2 = FUN_004533a0(&DAT_0050d070,iVar1);
  *(undefined4 *)(iVar2 + 0x38) = 0;
  iVar2 = FUN_004533a0(&DAT_0050d070,iVar1);
  *(undefined4 *)(iVar2 + 0x3c) = 0x3f800000;
  iVar2 = FUN_004533a0(&DAT_0050d070,iVar1);
  *(undefined4 *)(iVar2 + 0x40) = 0x3f800000;
  iVar2 = FUN_004533a0(&DAT_0050d070,iVar1);
  *(undefined4 *)(iVar2 + 0x44) = 0;
  return iVar1;
}


