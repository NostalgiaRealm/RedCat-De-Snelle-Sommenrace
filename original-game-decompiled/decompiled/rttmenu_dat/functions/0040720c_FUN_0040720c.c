
/* ==== FUN_0040720c @ 0040720c ==== 
 * signature: uint __cdecl FUN_0040720c(uint param_1)
 * body: 0040720c-0040727b
 */

uint __cdecl FUN_0040720c(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  CHAR local_18 [20];
  
  if (((int)param_1 < 0) || (in_EAX = param_1, DAT_0046db00 <= (int)param_1)) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
    FUN_0043fed5(local_18,0x14,&DAT_00455080);
    FUN_0042bd50(PTR_s_RedCat_ini_00455730);
    iVar2 = FUN_0042bf20(s_dbase_00455088,local_18);
    uVar1 = (uint)(iVar2 != 0);
  }
  return uVar1;
}


