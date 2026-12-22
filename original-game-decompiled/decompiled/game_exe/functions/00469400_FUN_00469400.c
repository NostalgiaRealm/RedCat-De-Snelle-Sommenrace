
/* ==== FUN_00469400 @ 00469400 ==== 
 * signature: undefined __cdecl FUN_00469400(int param_1)
 * body: 00469400-00469649
 */

void __cdecl FUN_00469400(int param_1)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar1 = DAT_0050b058 +
          *(int *)(*(int *)(DAT_0050b03c + 8 + DAT_0049c214 * 0xc) + 4 + DAT_0049c218 * 8) * 0x20;
  local_18 = *(int *)(iVar1 + 8) + DAT_0049c1f8;
  local_14 = *(int *)(iVar1 + 0xc) + DAT_0049c1fc;
  if ((((-1 < local_18) && (DAT_0049c1f8 <= DAT_0049990c)) && (-1 < local_14)) &&
     (DAT_0049c1fc <= DAT_00499910)) {
    local_20 = DAT_0049c1f8;
    if (DAT_0049c1f8 < 0) {
      local_20 = 0;
    }
    local_1c = DAT_0049c1fc;
    if (DAT_0049c1fc < 0) {
      local_1c = 0;
    }
    if (DAT_00499910 < local_14) {
      local_14 = DAT_00499910;
    }
    if (DAT_0049990c < local_18) {
      local_18 = DAT_0049990c;
    }
    if ((local_20 < local_18) && (local_1c < local_14)) {
      local_8 = local_18 - local_20;
      local_4 = local_14 - local_1c;
      local_10 = 0;
      local_c = 0;
      if (param_1 == 0) {
        FUN_00461a10(DAT_00505ce4);
        iVar1 = (**(code **)(*DAT_00505ce4 + 0x14))
                          (DAT_00505ce4,&local_20,DAT_0050b154,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00461460(iVar1);
      }
      else if (param_1 == 1) {
        FUN_00461a10(DAT_00505ce8);
        iVar1 = (**(code **)(*DAT_00505ce8 + 0x14))
                          (DAT_00505ce8,&local_20,DAT_0050b154,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00461460(iVar1);
      }
      else {
        if (param_1 != 2) {
          return;
        }
        FUN_00461a10(DAT_00505ccc);
        iVar1 = (**(code **)(*DAT_00505ccc + 0x14))
                          (DAT_00505ccc,&local_20,DAT_0050b154,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00461460(iVar1);
      }
      FUN_004611f0(s__s__d_____restore_mouse_button__b_0049c464);
    }
  }
  return;
}


