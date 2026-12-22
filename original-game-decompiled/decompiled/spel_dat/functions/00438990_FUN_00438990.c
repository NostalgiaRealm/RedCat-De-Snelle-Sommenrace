
/* ==== FUN_00438990 @ 00438990 ==== 
 * signature: undefined __cdecl FUN_00438990(int param_1)
 * body: 00438990-00438a3a
 */

void __cdecl FUN_00438990(int param_1)

{
  if ((((DAT_00500196 == 0) || (DAT_00500196 == 7)) || (DAT_00500196 == 8)) && (DAT_005009a0 != 0))
  {
    if (*(int *)(DAT_00509728 + param_1 * 0xc4 + 0x20) <
        *(int *)(DAT_00509728 + 0x1c + param_1 * 0xc4)) {
      FUN_00438880();
      if (DAT_005001f2 <= DAT_005001ee) {
        FUN_00483530((byte *)s_car_is_finished_004b4c50);
        FUN_00438970();
        FUN_0042c470(3);
        *(undefined4 *)(DAT_00509728 + 0x34 + DAT_005005b0 * 0xc4) = 1;
        DAT_005005dc = 1;
        return;
      }
    }
    else {
      FUN_00483530((byte *)s_car_is_trying_to_finish_illegal_004b4c64);
      DAT_005009a0 = 0;
    }
  }
  return;
}


