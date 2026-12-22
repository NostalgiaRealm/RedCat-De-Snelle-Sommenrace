
/* ==== FUN_004559fc @ 004559fc ==== 
 * signature: undefined __cdecl FUN_004559fc(int param_1, int param_2)
 * body: 004559fc-00455b70
 */

void __cdecl FUN_004559fc(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  
  iVar1 = FUN_0044ebf0(&DAT_00505708,param_2);
  if (*(int *)(iVar1 + 0x44) == 0) {
    iVar1 = param_2;
    puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505b18,DAT_00498040);
    FUN_0044e340((void *)*puVar2,iVar1);
    FUN_0044e450(&DAT_00505848,param_2);
  }
  else {
    iVar1 = FUN_0044ecb0(&DAT_00505768,param_1);
    if (*(int *)(iVar1 + 0xb8) != param_2) {
      iVar1 = param_2;
      pvVar4 = (void *)FUN_0044ecb0(&DAT_00505768,param_1);
      FUN_00456d35(pvVar4,iVar1);
      iVar1 = FUN_0044ecb0(&DAT_00505768,param_1);
      *(int *)(iVar1 + 0xb8) = param_2;
    }
  }
  if (DAT_005057b0 == 0) {
    piVar3 = (int *)FUN_0044ecb0(&DAT_00505768,param_1);
    FUN_00457163(piVar3);
  }
  else {
    piVar3 = (int *)FUN_0044ecb0(&DAT_00505768,param_1);
    FUN_0045730d(piVar3);
  }
  if (DAT_005057b4 != 0) {
    iVar1 = FUN_0044ebf0(&DAT_00505708,param_2);
    if (*(int *)(iVar1 + 0x44) != 0) {
      pvVar4 = (void *)FUN_0044ecb0(&DAT_00505768,param_1);
      FUN_00456f10(pvVar4,param_2);
      iVar1 = FUN_0044ecb0(&DAT_00505768,param_1);
      *(undefined4 *)(iVar1 + 0xb8) = 0xffffffff;
    }
  }
  return;
}


