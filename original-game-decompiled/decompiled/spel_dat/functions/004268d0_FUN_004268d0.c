
/* ==== FUN_004268d0 @ 004268d0 ==== 
 * signature: undefined __stdcall FUN_004268d0(void)
 * body: 004268d0-00426925
 */

void FUN_004268d0(void)

{
  int iVar1;
  
  FUN_00483530((byte *)s_Entry_init_clouds_004afb44);
  if (DAT_005001c6 != 0) {
    iVar1 = FUN_004268a0();
    if (iVar1 == 0) {
      FUN_00483530((byte *)s_Clouds_disabled__Hardware_doesn__004afb58);
      DAT_005001fa = 0;
      return;
    }
  }
  FUN_00426740();
  FUN_00426820();
  DAT_004f9a80 = FUN_00479c60(&DAT_00508a70,s_S_SFX_PCX_004afb94);
  return;
}


