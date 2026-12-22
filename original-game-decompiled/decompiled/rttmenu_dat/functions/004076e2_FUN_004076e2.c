
/* ==== FUN_004076e2 @ 004076e2 ==== 
 * signature: uint * __cdecl FUN_004076e2(int param_1, uint * param_2, DWORD param_3)
 * body: 004076e2-00407818
 */

uint * __cdecl FUN_004076e2(int param_1,uint *param_2,DWORD param_3)

{
  size_t sVar1;
  uint local_28 [4];
  CHAR local_18 [20];
  
  if ((param_1 < 0) || (DAT_0046db00 <= param_1)) {
    *(undefined1 *)param_2 = 0;
  }
  else {
    FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
    FUN_0043f2ae(local_18,&DAT_00455218);
    FUN_0042bd50(PTR_s_RedCat_ini_00455730);
    FUN_0042bf60(s_GAMES_00455220,local_18,(LPSTR)local_28,0xd);
    sVar1 = _strlen((char *)local_28);
    if ((sVar1 == 0) || (0xc < sVar1)) {
      param_2 = (uint *)&DAT_0046db04;
    }
    else {
      FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
      FUN_0043f2ae(local_18,&DAT_00455228);
      FUN_0042bf60(s_GAMES_00455230,local_18,(LPSTR)param_2,param_3);
      sVar1 = _strlen((char *)param_2);
      if ((sVar1 != 0) && (*(char *)((int)param_2 + (sVar1 - 1)) != '\\')) {
        FUN_0043f310(param_2,(uint *)&DAT_00455238);
      }
      FUN_0043f310(param_2,local_28);
      FUN_00423b10((byte *)s_dbase_full_name____s_0045523c);
    }
  }
  return param_2;
}


