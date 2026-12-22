
/* ==== FUN_00407ca1 @ 00407ca1 ==== 
 * signature: undefined __stdcall FUN_00407ca1(void)
 * body: 00407ca1-00407d59
 */

void FUN_00407ca1(void)

{
  size_t sVar1;
  byte local_12c [256];
  CHAR local_2c [40];
  
  FUN_0042bd50(PTR_s_RedCat_ini_00455730);
  FUN_00407819();
  FUN_0043fed5(local_2c,0x28,&DAT_004552a8);
  FUN_0042bf60(s_GAMES_004552b0,local_2c,(LPSTR)local_12c,0xff);
  sVar1 = _strlen((char *)local_12c);
  if (sVar1 == 0) {
    FUN_00407819();
    FUN_0043f2ae(local_2c,&DAT_004552b8);
    FUN_0042bf60(s_GAMES_004552c0,local_2c,(LPSTR)local_12c,0x100);
  }
  FUN_0042bfb0(local_12c,(uint *)&DAT_004552c8);
  return;
}


