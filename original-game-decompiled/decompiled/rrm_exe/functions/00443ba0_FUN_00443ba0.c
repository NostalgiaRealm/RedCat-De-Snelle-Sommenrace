
/* ==== FUN_00443ba0 @ 00443ba0 ==== 
 * signature: undefined __stdcall FUN_00443ba0(int * param_1, IID * param_2, undefined4 * param_3)
 * body: 00443ba0-00443cd1
 */

void FUN_00443ba0(int *param_1,IID *param_2,undefined4 *param_3)

{
  undefined **ppuVar1;
  ulong *puVar2;
  ulong uVar3;
  int iVar4;
  LPCSTR unaff_EBX;
  undefined **ppuVar5;
  int *piVar6;
  
  ppuVar5 = &PTR_DAT_0045c23c;
  if (param_3 == (undefined4 *)0x0) {
    FUN_00401a80(param_2,s_FCControlSite_00473cef + 1,-0x7fffbffd);
    return;
  }
  *param_3 = 0;
  if ((((param_2->Data1 == 0) &&
       (iVar4._0_2_ = param_2->Data2, iVar4._2_2_ = param_2->Data3, iVar4 == 0)) &&
      (*(int *)param_2->Data4 == 0xc0)) && (*(int *)(param_2->Data4 + 4) == 0x46000000)) {
    (**(code **)(*param_1 + 4))(param_1);
    *param_3 = param_1;
    FUN_00401a80(param_2,unaff_EBX,0);
    return;
  }
  do {
    puVar2 = (ulong *)*ppuVar5;
    if ((puVar2 == (ulong *)0x0) ||
       (((*puVar2 == param_2->Data1 &&
         (uVar3._0_2_ = param_2->Data2, uVar3._2_2_ = param_2->Data3, puVar2[1] == uVar3)) &&
        ((puVar2[2] == *(ulong *)param_2->Data4 && (puVar2[3] == *(ulong *)(param_2->Data4 + 4))))))
       ) {
      if ((code *)ppuVar5[2] == (code *)0x1) {
        piVar6 = (int *)(ppuVar5[1] + (int)(param_1 + -8));
        (**(code **)(*piVar6 + 4))(piVar6);
        *param_3 = piVar6;
        FUN_00401a80(param_2,unaff_EBX,0);
        return;
      }
      iVar4 = (*(code *)ppuVar5[2])(param_1 + -8,param_2,param_3,ppuVar5[1]);
      if ((iVar4 == 0) || ((puVar2 != (ulong *)0x0 && (iVar4 < 0)))) goto LAB_00443c9b;
    }
    ppuVar1 = ppuVar5 + 5;
    ppuVar5 = ppuVar5 + 3;
  } while (*ppuVar1 != (undefined *)0x0);
  iVar4 = -0x7fffbffe;
LAB_00443c9b:
  FUN_00401a80(param_2,s_FCControlSite_00473cef + 1,iVar4);
  return;
}


