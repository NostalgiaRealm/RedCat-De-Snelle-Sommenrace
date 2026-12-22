
/* ==== FUN_00428ee0 @ 00428ee0 ==== 
 * signature: undefined __stdcall FUN_00428ee0(void)
 * body: 00428ee0-00429055
 */

void FUN_00428ee0(void)

{
  undefined4 *puVar1;
  CHAR local_8c [32];
  CHAR local_6c [104];
  
  FUN_00468cc0(s_GAME_INI_00493ee8);
  if (DAT_004dd34c != 0) {
    FUN_004158c0();
    FUN_004159d0();
    puVar1 = &DAT_0048bc38;
    do {
      FUN_004721c0(local_8c,&DAT_00493ef4);
      FUN_004721c0(local_6c,s__d__d__d_00493ef8);
      FUN_00468d90(s_RACERS_00493f04,local_8c,local_6c);
      FUN_004721c0(local_8c,s_DAM_d_00493f0c);
      FUN_004721c0(local_6c,s__d__d__d__d__d__d__d__d_00493f14);
      FUN_00468d90(s_RACERS_00493f2c,local_8c,local_6c);
      FUN_004721c0(local_8c,s_VAL_d_00493f34);
      FUN_004721c0(local_6c,s__f__f__f__f__f__f__f__f_00493f3c);
      FUN_00468d90(s_RACERS_00493f54,local_8c,local_6c);
      puVar1 = puVar1 + 0x16;
    } while ((int)puVar1 < 0x48bd40);
  }
  return;
}


