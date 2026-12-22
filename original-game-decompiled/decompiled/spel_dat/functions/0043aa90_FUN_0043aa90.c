
/* ==== FUN_0043aa90 @ 0043aa90 ==== 
 * signature: undefined __stdcall FUN_0043aa90(void)
 * body: 0043aa90-0043ab11
 */

void FUN_0043aa90(void)

{
  int iVar1;
  char cVar2;
  CHAR local_14 [20];
  
  cVar2 = (char)local_14;
  iVar1 = FUN_00426d70();
  if (iVar1 == 3) {
    FUN_00490062(local_14,(byte *)s_lvl_2_2d__2_2d_bmp_004b6030);
    FUN_0048d230(1,local_14,cVar2);
    DAT_00500ab8 = DAT_00500ab8 + 1;
    return;
  }
  FUN_00490062(local_14,(byte *)s_lvl_2_2d__2_2d_pcx_004b6044);
  FUN_00486d40(1,local_14);
  DAT_00500ab8 = DAT_00500ab8 + 1;
  return;
}


