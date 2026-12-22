
/* ==== FUN_00468f40 @ 00468f40 ==== 
 * signature: undefined __stdcall FUN_00468f40(void)
 * body: 00468f40-00469050
 */

void FUN_00468f40(void)

{
  uint uVar1;
  int iVar2;
  uint local_8;
  uint local_4;
  
  local_4 = DAT_00499a90;
  local_8 = DAT_00499a90;
  if (DAT_0049c21c == 1) {
    DAT_0050b150 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_0050b150 == (HCURSOR)0x0) {
      FUN_004611f0(s__s__d_____init_mouse__Unable_to_l_0049c308);
    }
  }
  else if (DAT_0049c21c == 2) {
    if (DAT_0049c214 == -1) {
      FUN_004611f0(s__s__d_____init_mouse__No_mouse_a_0049c348);
    }
    DAT_0050b154 = (int *)FUN_00461a30(0x40,0x40);
    uVar1 = DAT_00499a90;
    if (DAT_0050affc != 0) {
      if (DAT_0050affc == 4) {
        uVar1 = FUN_004648a0(DAT_00505d20,0x18);
      }
      else {
        uVar1 = FUN_004648a0(DAT_00499a90,8);
      }
    }
    local_8 = uVar1;
    local_4 = uVar1;
    iVar2 = (**(code **)(*DAT_0050b154 + 0x74))(DAT_0050b154,8,&local_8);
    if (iVar2 != 0) {
      FUN_00461460(iVar2);
      FUN_004611f0(s__s__d____failed_to_set_color_key_0049a534);
      DAT_0050b130 = 1;
      return;
    }
  }
  DAT_0050b130 = 1;
  return;
}


