
/* ==== FUN_0044e330 @ 0044e330 ==== 
 * signature: undefined __cdecl FUN_0044e330(int * param_1, int param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0044e330-0044e587
 */

void __cdecl FUN_0044e330(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if ((param_2 < 0) || (*(int *)(DAT_005360c8 + 100) <= param_2)) {
    FUN_00483730((byte *)s__s__d____illegal_character_index_004bab5c);
  }
  iVar2 = param_2 * 0xc;
  if (*(int *)(iVar2 + 8 + *(int *)(DAT_005360c8 + 0x68)) == 1) {
    iVar4 = *(int *)(iVar2 + *(int *)(DAT_005360c8 + 0x68));
    iVar3 = *(int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 8);
    if (DAT_005360a8 == 0) {
      FUN_00483730((byte *)s__s__d____no_clipping_limit_set_004babf4);
    }
    if ((((DAT_0053609c <= iVar3 + param_4) && (param_4 <= DAT_00536098)) &&
        (DAT_005360a0 <= iVar4 + param_5)) && (param_5 <= DAT_00536094)) {
      if (param_5 < DAT_005360a0) {
        local_28 = DAT_005360a0 - param_5;
        iVar4 = iVar4 - local_28;
        param_5 = DAT_005360a0;
        if (iVar4 < 1) {
          return;
        }
      }
      if ((iVar4 + param_5 <= DAT_00536094) || (iVar4 = DAT_00536094 - param_5, 0 < iVar4)) {
        if (param_4 < DAT_0053609c) {
          iStack_20 = DAT_0053609c - param_4;
          iVar3 = iVar3 - iStack_20;
          param_4 = DAT_0053609c;
          if (iVar3 < 1) {
            return;
          }
        }
        if ((iVar3 + param_4 <= DAT_00536098) || (iVar3 = DAT_00536098 - param_4, 0 < iVar3)) {
          if (DAT_004c64ec != 0) {
            param_4 = param_4 / 2 << 1;
          }
          iStack_4 = iVar3 + param_4;
          iStack_10 = iVar4 + local_28;
          iStack_14 = iStack_20 + iVar3;
          piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_005360c8 + 0x68) + iVar2);
          iStack_1c = iStack_20;
          iStack_18 = local_28;
          iStack_c = param_4;
          iStack_8 = param_5;
          iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
          if (iVar2 != 0) {
            FUN_00483530((byte *)s__s__d____had_to_restore__d_004bac4c);
            piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_005360c8 + 0x68) + local_28);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          FUN_004840d0(param_1);
          iVar2 = (**(code **)(*param_1 + 0x14))
                            (param_1,&iStack_10,
                             **(undefined4 **)(*(int *)(DAT_005360c8 + 0x68) + local_28),&iStack_20,
                             0x1008000,0);
          if (iVar2 != 0) {
            iStack_14 = iStack_10 * 0x20 + DAT_005360e8;
            FUN_00483980(iVar2);
            FUN_00483730((byte *)s__s__d____set_mem_image___d__to_s_004baca0);
          }
        }
      }
    }
  }
  return;
}


