
/* ==== FUN_004301a0 @ 004301a0 ==== 
 * signature: undefined __cdecl FUN_004301a0(int param_1)
 * body: 004301a0-0043024c
 */

void __cdecl FUN_004301a0(int param_1)

{
  int iVar1;
  
  if ((((DAT_004dcf14 == 0) || (DAT_004dcf14 == 7)) || (DAT_004dcf14 == 8)) && (DAT_004ddd88 != 0))
  {
    iVar1 = DAT_004e6030 + param_1 * 0xb0;
    if (*(int *)(iVar1 + 0x1c) < *(int *)(iVar1 + 0x18)) {
      FUN_00430090();
      if (DAT_004dcf70 <= DAT_004dcf6c) {
        FUN_004659d0(s_car_is_finished_00495a8c);
        FUN_00430180();
        FUN_0042af80(3);
        *(undefined4 *)(DAT_004dd320 * 0xb0 + 0x2c + DAT_004e6030) = 1;
        DAT_004dd34c = 1;
        return;
      }
    }
    else {
      FUN_004659d0(s_car_is_trying_to_finish_illegal_00495aa0);
      DAT_004ddd88 = 0;
    }
  }
  return;
}


