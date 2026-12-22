
/* ==== FUN_00407d9b @ 00407d9b ==== 
 * signature: undefined4 __cdecl FUN_00407d9b(int param_1, undefined4 param_2)
 * body: 00407d9b-00407e7b
 */

undefined4 __cdecl FUN_00407d9b(int param_1,undefined4 param_2)

{
  uint local_c;
  int local_8;
  
  if (DAT_0043d404 != 0) {
    local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x24))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
    if (local_8 != 0) {
      FUN_00405a40(local_8);
      FUN_004017ca((byte *)s__s__d____error_playing_sound__d___00430240);
    }
    if (((local_c & 1) != 1) &&
       (local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x30))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0,0,param_2),
       local_8 != 0)) {
      FUN_00405a40(local_8);
      FUN_004017ca((byte *)s__s__d____error_playing_sound__d___00430274);
    }
  }
  return 0;
}


