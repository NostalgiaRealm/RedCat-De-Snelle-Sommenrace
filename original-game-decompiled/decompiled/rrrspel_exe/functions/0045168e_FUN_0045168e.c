
/* ==== FUN_0045168e @ 0045168e ==== 
 * signature: int __cdecl FUN_0045168e(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0045168e-0045176a
 */

int __cdecl
FUN_0045168e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  iVar1 = FUN_0045167f();
  puVar2 = (undefined4 *)FUN_00453160(&DAT_0050ce28,iVar1);
  *puVar2 = 1;
  pvVar3 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_00452a00(pvVar3,param_4);
  pvVar3 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_004529e0(pvVar3,param_5);
  pvVar3 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_00452a20(pvVar3,param_1,param_2,param_3);
  iVar4 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar4 + 0x9d) = param_6;
  iVar4 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar4 + 0x91) = 1;
  return iVar1;
}


