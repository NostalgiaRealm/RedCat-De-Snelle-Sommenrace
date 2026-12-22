
/* ==== FUN_00452957 @ 00452957 ==== 
 * signature: undefined4 __stdcall FUN_00452957(undefined4 * param_1, int * param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00452957-0045295f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00452957(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  int unaff_retaddr;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = 0;
    do {
      piVar1 = (int *)*param_1;
      if (piVar1 == (int *)0xffffffff) {
        return 0xffffffff;
      }
      if ((*(char *)(param_1 + 2) != '\0') && (piVar1 == param_2)) {
        iVar4 = FUN_0048d680((int)piVar1);
        if (iVar4 != 4) {
          return 0xffffffff;
        }
        FUN_00452af0(&iStack_c,piVar1);
        if (param_4 < 0) {
          param_4 = (iStack_4 - iStack_c) / 2;
        }
        if (param_5 < 0) {
          param_5 = (unaff_retaddr - iStack_8) / 2;
        }
        DVar2 = GetTickCount();
        uVar3 = DVar2 - _DAT_0050902c;
        while (uVar3 < 0xfa) {
          DVar2 = GetTickCount();
          uVar3 = DVar2 - _DAT_0050902c;
        }
        FUN_00452930(iStack_c,iStack_8,param_4 * 2,param_5 * 2);
        _DAT_0050902c = GetTickCount();
        return 1;
      }
      iVar4 = iVar4 + 1;
      param_1 = (undefined4 *)((int)param_1 + 9);
    } while (iVar4 < 0x200);
  }
  return 0xffffffff;
}


