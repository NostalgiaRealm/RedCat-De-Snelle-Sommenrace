
/* ==== FUN_0045721a @ 0045721a ==== 
 * signature: int __cdecl FUN_0045721a(uint * param_1)
 * body: 0045721a-004572ec
 */

int __cdecl FUN_0045721a(uint *param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  
  iVar1 = FUN_004572ed();
  iVar2 = 0;
  this = (void *)FUN_004533a0(&DAT_0050d070,iVar1);
  FUN_004576ed(this,param_1,iVar2);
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


