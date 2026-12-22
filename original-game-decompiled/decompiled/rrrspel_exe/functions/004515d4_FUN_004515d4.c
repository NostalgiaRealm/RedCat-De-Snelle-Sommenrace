
/* ==== FUN_004515d4 @ 004515d4 ==== 
 * signature: int __cdecl FUN_004515d4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004515d4-0045167e
 */

int __cdecl FUN_004515d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  iVar1 = FUN_0045167f();
  puVar2 = (undefined4 *)FUN_00453160(&DAT_0050ce28,iVar1);
  *puVar2 = 1;
  pvVar3 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_00452a00(pvVar3,param_1);
  pvVar3 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_004529e0(pvVar3,param_2);
  iVar4 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar4 + 0x9d) = param_3;
  iVar4 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar4 + 0x91) = 1;
  return iVar1;
}


