
/* ==== FUN_0045176b @ 0045176b ==== 
 * signature: int __cdecl FUN_0045176b(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 0045176b-00451879
 */

int __cdecl
FUN_0045176b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  iVar1 = FUN_0045167f();
  puVar2 = (undefined4 *)FUN_00453160(&DAT_0050ce28,iVar1);
  *puVar2 = 1;
  pvVar3 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_00452a00(pvVar3,param_7);
  pvVar3 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_004529e0(pvVar3,param_8);
  pvVar3 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_00452a20(pvVar3,param_1,param_2,param_3);
  pvVar3 = (void *)FUN_00453160(&DAT_0050ce28,iVar1);
  FUN_00452a50(pvVar3,param_4,param_5,param_6);
  iVar4 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar4 + 0x9d) = param_9;
  iVar4 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar4 + 0x91) = 1;
  return iVar1;
}


