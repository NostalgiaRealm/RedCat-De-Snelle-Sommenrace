
/* ==== FUN_00428900 @ 00428900 ==== 
 * signature: undefined __stdcall FUN_00428900(void)
 * body: 00428900-00428a75
 */

void FUN_00428900(void)

{
  undefined4 *puVar1;
  CHAR local_8c [32];
  CHAR local_6c [104];
  
  FUN_00464330(s_GAME_INI_0048ce04);
  if (DAT_004d5c14 != 0) {
    FUN_00415480();
    FUN_00415590();
    puVar1 = &DAT_00484b68;
    do {
      FUN_0046d850(local_8c,&DAT_0048ce10);
      FUN_0046d850(local_6c,s__d__d__d_0048ce14);
      FUN_00464400(s_RACERS_0048ce20,local_8c,local_6c);
      FUN_0046d850(local_8c,s_DAM_d_0048ce28);
      FUN_0046d850(local_6c,s__d__d__d__d__d__d__d__d_0048ce30);
      FUN_00464400(s_RACERS_0048ce48,local_8c,local_6c);
      FUN_0046d850(local_8c,s_VAL_d_0048ce50);
      FUN_0046d850(local_6c,s__f__f__f__f__f__f__f__f_0048ce58);
      FUN_00464400(s_RACERS_0048ce70,local_8c,local_6c);
      puVar1 = puVar1 + 0x16;
    } while ((int)puVar1 < 0x484c70);
  }
  return;
}


