
/* ==== FUN_0045a54c @ 0045a54c ==== 
 * signature: undefined __cdecl FUN_0045a54c(int param_1, int param_2)
 * body: 0045a54c-0045a6c0
 */

void __cdecl FUN_0045a54c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  
  iVar1 = FUN_004533a0(&DAT_0050d070,param_2);
  if (*(int *)(iVar1 + 0x44) == 0) {
    iVar1 = param_2;
    puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d490,DAT_0049f6f8);
    FUN_00452a80((void *)*puVar2,iVar1);
    FUN_00452b90(&DAT_0050d1c0,param_2);
  }
  else {
    iVar1 = FUN_00453460(&DAT_0050d0e0,param_1);
    if (*(int *)(iVar1 + 0xb8) != param_2) {
      iVar1 = param_2;
      pvVar4 = (void *)FUN_00453460(&DAT_0050d0e0,param_1);
      FUN_0045b885(pvVar4,iVar1);
      iVar1 = FUN_00453460(&DAT_0050d0e0,param_1);
      *(int *)(iVar1 + 0xb8) = param_2;
    }
  }
  if (DAT_0050d128 == 0) {
    piVar3 = (int *)FUN_00453460(&DAT_0050d0e0,param_1);
    FUN_0045bcb3(piVar3);
  }
  else {
    piVar3 = (int *)FUN_00453460(&DAT_0050d0e0,param_1);
    FUN_0045be5d(piVar3);
  }
  if (DAT_0050d12c != 0) {
    iVar1 = FUN_004533a0(&DAT_0050d070,param_2);
    if (*(int *)(iVar1 + 0x44) != 0) {
      pvVar4 = (void *)FUN_00453460(&DAT_0050d0e0,param_1);
      FUN_0045ba60(pvVar4,param_2);
      iVar1 = FUN_00453460(&DAT_0050d0e0,param_1);
      *(undefined4 *)(iVar1 + 0xb8) = 0xffffffff;
    }
  }
  return;
}


