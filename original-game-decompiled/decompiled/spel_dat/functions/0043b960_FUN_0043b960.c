
/* ==== FUN_0043b960 @ 0043b960 ==== 
 * signature: undefined4 __stdcall FUN_0043b960(void)
 * body: 0043b960-0043bb2d
 */

undefined4 FUN_0043b960(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_stack_0003e844;
  int *piVar6;
  
  FUN_00491320();
  iVar2 = *(int *)(DAT_00530b40 + DAT_004c3e18 * 4);
  *(undefined4 *)(iVar2 + 0x60) = 0;
  uVar1 = *DAT_00530730;
  *(undefined4 *)(iVar2 + 0x58) = 1;
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_00530b04 != 0) {
    DAT_00530b04 = 0;
    iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,1,*DAT_00530730);
    if (iVar2 != 0) {
      FUN_0047e280(iVar2);
      FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
    }
  }
  if (in_stack_0003e844 != 0) {
    puVar4 = (undefined4 *)(in_stack_0003e844 + 0xd4);
    puVar5 = (undefined4 *)register0x00000010;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)register0x00000010;
    puVar5 = &DAT_00530a8c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    piVar6 = DAT_00530acc;
    iVar2 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,1,&DAT_00530a8c);
    if (iVar2 != 0) {
      FUN_0047e280(iVar2);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
    }
    iVar2 = FUN_0043b820(in_stack_0003e844,&stack0x00000034,(undefined4 *)0x1f40,(int)piVar6);
    if (DAT_00530b0c != 0) {
      DAT_00530b0c = 0;
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,7,0);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____ZBUFFER__error_setting_004ac01c);
      }
    }
    iVar2 = (**(code **)(*DAT_00530acc + 0x74))(DAT_00530acc,2,2,&stack0x00000034,iVar2,1);
    if (iVar2 != 0) {
      FUN_00483730((byte *)s__s___d__DramPrimitive_error_004b70a4);
    }
    if (DAT_00530b0c != 1) {
      DAT_00530b0c = 1;
      iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,7,1);
      if (iVar2 != 0) {
        FUN_0047e280(iVar2);
        FUN_00483730((byte *)s__s__d_____ZBUFFER__error_setting_004ac01c);
      }
    }
    return 1;
  }
  return 0;
}


