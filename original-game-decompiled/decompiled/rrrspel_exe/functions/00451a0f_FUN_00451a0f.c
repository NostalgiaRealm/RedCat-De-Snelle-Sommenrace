
/* ==== FUN_00451a0f @ 00451a0f ==== 
 * signature: int __cdecl FUN_00451a0f(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 00451a0f-00451b28
 */

int __cdecl
FUN_00451a0f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  
  iVar1 = FUN_0045167f();
  puVar2 = (undefined4 *)FUN_00453160(&DAT_0050ce28,iVar1);
  *puVar2 = 2;
  iVar3 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar3 + 4) = param_7;
  iVar3 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar3 + 8) = param_8;
  pvVar4 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_00452a20(pvVar4,param_1,param_2,param_3);
  pvVar4 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_00452a50(pvVar4,param_4,param_5,param_6);
  iVar3 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar3 + 0x9d) = param_9;
  iVar3 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar3 + 0x91) = 1;
  return iVar1;
}


