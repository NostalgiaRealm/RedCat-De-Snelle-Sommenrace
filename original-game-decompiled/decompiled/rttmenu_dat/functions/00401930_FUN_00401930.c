
/* ==== FUN_00401930 @ 00401930 ==== 
 * signature: uint __stdcall FUN_00401930(void)
 * body: 00401930-004019c8
 */

uint FUN_00401930(void)

{
  byte bVar1;
  uint local_8;
  
  DAT_0046c298 = 0;
  local_8 = FUN_00401eba();
  if (local_8 == 0) {
    FUN_004019c9();
    bVar1 = FUN_00404b25();
    local_8 = (uint)bVar1;
    if (local_8 == 1) {
      FUN_004019e2();
      FUN_00401fd6();
      FUN_00402058();
      if (DAT_0046c298 == 0) {
        local_8 = 1;
      }
      else {
        local_8 = 2;
      }
    }
    else {
      FUN_00423b10((byte *)s_Error_loading_redcat_data_00452864);
    }
    FUN_00405d96();
    FUN_00402002();
    FUN_00401fb1();
  }
  FUN_00423b10((byte *)s_Launch_game___d__00452880);
  return local_8;
}


