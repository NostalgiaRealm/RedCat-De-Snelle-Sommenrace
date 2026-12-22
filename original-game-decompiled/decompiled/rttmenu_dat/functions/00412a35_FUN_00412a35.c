
/* ==== FUN_00412a35 @ 00412a35 ==== 
 * signature: bool __stdcall FUN_00412a35(void)
 * body: 00412a35-00412afa
 */

bool FUN_00412a35(void)

{
  int iVar1;
  byte local_114 [4];
  byte *local_110;
  byte *local_10c;
  byte local_108 [260];
  
  local_110 = (byte *)s__rttmenu__0045b7cc;
  local_10c = &DAT_0045b7e0;
  FUN_0043fed5(local_114,3,&DAT_0045b7e4);
  FUN_004407e2(local_108,local_114,local_110,(byte *)s_redcat_0045b7d8,local_10c);
  iVar1 = FUN_0044053f((LPCSTR)local_108,0);
  if (iVar1 != -1) {
    FUN_00423b10((byte *)s__s__d____File__s_exists_0045b874);
  }
  else {
    FUN_00423b10((byte *)s__s__d____File__s_does_not_exist_0045b81c);
  }
  return iVar1 != -1;
}


