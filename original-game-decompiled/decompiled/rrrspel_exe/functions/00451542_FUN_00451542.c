
/* ==== FUN_00451542 @ 00451542 ==== 
 * signature: undefined __cdecl FUN_00451542(int param_1)
 * body: 00451542-004515bf
 */

void __cdecl FUN_00451542(int param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  pvVar1 = (void *)FUN_004530a0(&DAT_0050ce28,param_1);
  FUN_004529c0(pvVar1,uVar3);
  iVar2 = FUN_004530a0(&DAT_0050ce28,param_1);
  *(undefined4 *)(iVar2 + 0xa1) = 1;
  uVar3 = 0xffffffff;
  pvVar1 = (void *)FUN_00453160(&DAT_0050ce28,param_1);
  FUN_00452a00(pvVar1,uVar3);
  uVar3 = 0xffffffff;
  pvVar1 = (void *)FUN_00453160(&DAT_0050ce28,param_1);
  FUN_004529e0(pvVar1,uVar3);
  FUN_00453010(&DAT_0050ce28,param_1);
  return;
}


