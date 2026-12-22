
/* ==== FUN_004071bc @ 004071bc ==== 
 * signature: uint __cdecl FUN_004071bc(uint param_1)
 * body: 004071bc-0040720b
 */

uint __cdecl FUN_004071bc(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  LPCSTR pCVar2;
  int iVar3;
  
  if (((int)param_1 < 0) || (in_EAX = param_1, DAT_0046db00 <= (int)param_1)) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    FUN_0042bd50(PTR_s_RedCat_ini_00455730);
    pCVar2 = (LPCSTR)FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
    iVar3 = FUN_0042bf20(s_GAMES_00455078,pCVar2);
    uVar1 = (uint)(iVar3 == 1);
  }
  return uVar1;
}


