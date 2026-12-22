
/* ==== FUN_004091b5 @ 004091b5 ==== 
 * signature: int __cdecl FUN_004091b5(uint * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004091b5-00409484
 */

int __cdecl
FUN_004091b5(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0043d404 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00406a38(1);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      FUN_004014f6((byte *)s_new_3d_buffer_used__d_00430bf8);
      iVar2 = FUN_00407bd5((LPCSTR)param_1,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + iVar1 * 0x44) = 1;
        FUN_0041f6f0((uint *)(DAT_0043d3e8 + iVar1 * 0x44),param_1);
        *(int *)(DAT_0043d3e8 + 0x38 + iVar1 * 0x44) =
             *(int *)(DAT_0043d3e8 + 0x38 + iVar1 * 0x44) + 1;
        iVar2 = FUN_00406277(iVar1);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + iVar1 * 0x44) + 0x30))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + iVar1 * 0x44),0,0,param_2);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_playing_sound__d___00430c1c);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44) + 0x4c))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44),param_3,param_4,
                             param_5,0);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_setting_position___00430c50);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44) + 0x44))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44),0x41200000,0);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_setting_position___00430c88);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44) + 0x40))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44),0x461c4000,0);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_setting_position___00430cc0);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44),1,0);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_setting_position___00430cf8);
          }
        }
        else {
          FUN_004017ca((byte *)s__s__d____sound_buffer__d_type__d_00430d30);
        }
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


