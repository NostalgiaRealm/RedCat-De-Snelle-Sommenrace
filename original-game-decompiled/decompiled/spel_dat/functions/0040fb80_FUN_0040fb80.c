
/* ==== FUN_0040fb80 @ 0040fb80 ==== 
 * signature: undefined __fastcall FUN_0040fb80(undefined4 * param_1)
 * body: 0040fb80-0040fc5f
 */

void __fastcall FUN_0040fb80(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *extraout_ECX;
  void *this;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  int iVar4;
  size_t unaff_EDI;
  undefined1 local_64 [12];
  byte local_58 [4];
  char local_54 [4];
  char local_50 [4];
  char local_4c;
  CHAR local_48 [20];
  byte local_34 [52];
  
  local_58 = (byte  [4])s_BONUS_PREF_d_004a7410._0_4_;
  local_54 = (char  [4])s_BONUS_PREF_d_004a7410._4_4_;
  local_50 = (char  [4])s_BONUS_PREF_d_004a7410._8_4_;
  local_4c = s_BONUS_PREF_d_004a7410[0xc];
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    FUN_0048fe9b(local_48,0x12,local_58);
    local_34[0] = 0;
    FUN_00485610(PTR_s_RCR_GLOBAL_004a7308,local_48,(LPSTR)local_34,0x32);
    FUN_00483530((byte *)s__s__d____Read_key__s____s___004a7458);
    iVar2 = FUN_00485660(local_34,(uint *)&DAT_004a7478);
    iVar4 = 0;
    this = extraout_ECX;
    do {
      if (iVar2 == 0) {
        local_64[0] = 0x72;
        iVar2 = 0;
      }
      else {
        FUN_00485810(iVar4,local_64,(char *)0xa,unaff_EDI);
        iVar2 = iVar2 + -1;
        this = extraout_ECX_00;
      }
      uVar3 = FUN_0040fa00(this,(char)local_64._0_4_);
      iVar2 = iVar2 + -1;
      *param_1 = uVar3;
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 1;
      this = extraout_ECX_01;
    } while (iVar4 < 4);
  } while (iVar1 < 5);
  return;
}


