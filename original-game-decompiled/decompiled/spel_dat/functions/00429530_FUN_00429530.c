
/* ==== FUN_00429530 @ 00429530 ==== 
 * signature: undefined __stdcall FUN_00429530(void)
 * body: 00429530-00429693
 */

void FUN_00429530(void)

{
  undefined4 *puVar1;
  CHAR local_8c [32];
  CHAR local_6c [104];
  
  FUN_00485460(s_GAME_INI_004b2244);
  if (DAT_005005dc != 0) {
    FUN_00417180();
    FUN_00417290();
    puVar1 = &DAT_004a9260;
    do {
      FUN_00490062(local_8c,&DAT_004b2250);
      FUN_00490062(local_6c,(byte *)s__d__d__d_004b2254);
      FUN_00485530(s_RACERS_004b2260,local_8c,local_6c);
      FUN_00490062(local_8c,(byte *)s_DAM_d_004b2268);
      FUN_00490062(local_6c,(byte *)s__d__d__d__d__d__d__d__d_004b2270);
      FUN_00485530(s_RACERS_004b2288,local_8c,local_6c);
      FUN_00490062(local_8c,(byte *)s_VAL_d_004b2290);
      FUN_00490062(local_6c,(byte *)s__f__f__f__f__f__f__f__f_004b2298);
      FUN_00485530(s_RACERS_004b22b0,local_8c,local_6c);
      puVar1 = (undefined4 *)((int)puVar1 + 0x72);
    } while ((int)puVar1 < 0x4a93b6);
  }
  return;
}


