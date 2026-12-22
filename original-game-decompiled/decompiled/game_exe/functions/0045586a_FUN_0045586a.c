
/* ==== FUN_0045586a @ 0045586a ==== 
 * signature: undefined __cdecl FUN_0045586a(int param_1, int param_2, undefined4 * param_3)
 * body: 0045586a-004559fb
 */

void __cdecl FUN_0045586a(int param_1,int param_2,undefined4 *param_3)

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
  FUN_0044e5e0(0x505848);
  iVar4 = FUN_0044ebf0(&DAT_00505708,param_2);
  if (*(int *)(iVar4 + 0x44) == 0) {
    uStackY_20 = 0x4558c5;
    iVar4 = param_2;
    puVar1 = (undefined4 *)FUN_0045af80(&DAT_00505b18,DAT_00498040);
    FUN_0044e340((void *)*puVar1,iVar4);
    FUN_0044e450(&DAT_00505848,param_2);
  }
  else {
    iVar4 = FUN_0044ecb0(&DAT_00505768,param_1);
    if (*(int *)(iVar4 + 0xb8) != param_2) {
      uStackY_20 = 0x45591b;
      iVar4 = param_2;
      pvVar3 = (void *)FUN_0044ecb0(&DAT_00505768,param_1);
      FUN_00456d35(pvVar3,iVar4);
      iVar4 = FUN_0044ecb0(&DAT_00505768,param_1);
      *(int *)(iVar4 + 0xb8) = param_2;
    }
  }
  if (DAT_005057b0 == 0) {
    piVar2 = (int *)FUN_0044ecb0(&DAT_00505768,param_1);
    FUN_00457163(piVar2);
  }
  else {
    piVar2 = (int *)FUN_0044ecb0(&DAT_00505768,param_1);
    FUN_0045730d(piVar2);
  }
  if (DAT_005057b4 != 0) {
    iVar4 = FUN_0044ebf0(&DAT_00505708,param_2);
    if (*(int *)(iVar4 + 0x44) != 0) {
      uStackY_20 = 0x4559cf;
      pvVar3 = (void *)FUN_0044ecb0(&DAT_00505768,param_1);
      FUN_00456f10(pvVar3,param_2);
      iVar4 = FUN_0044ecb0(&DAT_00505768,param_1);
      *(undefined4 *)(iVar4 + 0xb8) = 0xffffffff;
    }
  }
  return;
}


