
/* ==== FUN_0045a3ba @ 0045a3ba ==== 
 * signature: undefined __cdecl FUN_0045a3ba(int param_1, int param_2, undefined4 * param_3)
 * body: 0045a3ba-0045a54b
 */

void __cdecl FUN_0045a3ba(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 auStackY_4c [11];
  undefined4 uStackY_20;
  
  puVar1 = auStackY_4c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = *param_3;
    param_3 = param_3 + 1;
    puVar1 = puVar1 + 1;
  }
  FUN_00452d00(0x50d1c0);
  iVar4 = FUN_004533a0(&DAT_0050d070,param_2);
  if (*(int *)(iVar4 + 0x44) == 0) {
    uStackY_20 = 0x45a415;
    iVar4 = param_2;
    puVar1 = (undefined4 *)FUN_004658f0(&DAT_0050d490,DAT_0049f6f8);
    FUN_00452a80((void *)*puVar1,iVar4);
    FUN_00452b90(&DAT_0050d1c0,param_2);
  }
  else {
    iVar4 = FUN_00453460(&DAT_0050d0e0,param_1);
    if (*(int *)(iVar4 + 0xb8) != param_2) {
      uStackY_20 = 0x45a46b;
      iVar4 = param_2;
      pvVar3 = (void *)FUN_00453460(&DAT_0050d0e0,param_1);
      FUN_0045b885(pvVar3,iVar4);
      iVar4 = FUN_00453460(&DAT_0050d0e0,param_1);
      *(int *)(iVar4 + 0xb8) = param_2;
    }
  }
  if (DAT_0050d128 == 0) {
    piVar2 = (int *)FUN_00453460(&DAT_0050d0e0,param_1);
    FUN_0045bcb3(piVar2);
  }
  else {
    piVar2 = (int *)FUN_00453460(&DAT_0050d0e0,param_1);
    FUN_0045be5d(piVar2);
  }
  if (DAT_0050d12c != 0) {
    iVar4 = FUN_004533a0(&DAT_0050d070,param_2);
    if (*(int *)(iVar4 + 0x44) != 0) {
      uStackY_20 = 0x45a51f;
      pvVar3 = (void *)FUN_00453460(&DAT_0050d0e0,param_1);
      FUN_0045ba60(pvVar3,param_2);
      iVar4 = FUN_00453460(&DAT_0050d0e0,param_1);
      *(undefined4 *)(iVar4 + 0xb8) = 0xffffffff;
    }
  }
  return;
}


