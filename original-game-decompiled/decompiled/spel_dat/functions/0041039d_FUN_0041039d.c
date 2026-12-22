
/* ==== FUN_0041039d @ 0041039d ==== 
 * signature: undefined __thiscall FUN_0041039d(void * this, int param_1)
 * body: 0041039d-0041039f
 */

void __thiscall FUN_0041039d(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  uint unaff_EDI;
  void **ppvVar3;
  CHAR aCStack_164 [100];
  void *apvStack_100 [64];
  
  FUN_00483530((byte *)s__s__d____Reading_AI_data_for__d_004a7b20);
  FUN_00485460(PTR_s_intel_ini_004a7304);
  FUN_0048fe9b(aCStack_164,100,(byte *)s_Person__d_004a7adc);
  FUN_004105f0(aCStack_164,param_1);
  iVar2 = FUN_004855d0(aCStack_164,s_bonus_awareness_004a7a90);
  if (iVar2 == 0) {
    iVar2 = 3;
    FUN_00485570(aCStack_164,s_bonus_awareness_004a7a90,(LPCSTR)0x3,unaff_EDI);
  }
  *(int *)this = iVar2;
  FUN_00483530((byte *)s__s__d____bonus_awareness____d_004a7b7c);
  iVar2 = FUN_004855d0(aCStack_164,s_driving_style_004a7aa0);
  if (iVar2 == 0) {
    iVar2 = 3;
    FUN_00485570(aCStack_164,s_driving_style_004a7aa0,(LPCSTR)0x3,unaff_EDI);
  }
  *(int *)((int)this + 4) = iVar2;
  FUN_00483530((byte *)s__s__d____driving_style____d_004a7bd4);
  iVar2 = FUN_004855d0(aCStack_164,s_efficiency_004a7ab0);
  if (iVar2 == 0) {
    iVar2 = 3;
    FUN_00485570(aCStack_164,s_efficiency_004a7ab0,(LPCSTR)0x3,unaff_EDI);
  }
  *(int *)((int)this + 8) = iVar2;
  FUN_00483530((byte *)s__s__d____efficiency____d_004a7c2c);
  iVar2 = FUN_004855d0(aCStack_164,s_reaction_004a7abc);
  if (iVar2 == 0) {
    iVar2 = 3;
    FUN_00485570(aCStack_164,s_reaction_004a7abc,(LPCSTR)0x3,unaff_EDI);
  }
  *(int *)((int)this + 0x10) = iVar2;
  FUN_00483530((byte *)s__s__d____reaction____d_004a7c80);
  iVar2 = FUN_004855d0(aCStack_164,&DAT_004a7ac8);
  if (iVar2 == 0) {
    iVar2 = 3;
    FUN_00485570(aCStack_164,&DAT_004a7ac8,(LPCSTR)0x3,unaff_EDI);
  }
  *(int *)((int)this + 0xc) = iVar2;
  FUN_00483530((byte *)s__s__d____mass____d_004a7cd0);
  FUN_00485610(aCStack_164,s_pref_bonus_004a7ad0,(LPSTR)apvStack_100,0xff);
  iVar2 = -1;
  ppvVar3 = apvStack_100;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *(char *)ppvVar3;
    ppvVar3 = (void **)((int)ppvVar3 + 1);
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00485530(aCStack_164,s_pref_bonus_004a7ad0,&DAT_004a7ce4);
    apvStack_100[0] = (void *)CONCAT31(apvStack_100[0]._1_3_,0x52);
  }
  iVar2 = FUN_0040fa00(apvStack_100[0],(char)apvStack_100[0]);
  *(int *)((int)this + 0x14) = iVar2;
  if (iVar2 == 4) {
    *(undefined4 *)((int)this + 0x14) = 0;
    apvStack_100[0] = (void *)CONCAT31(apvStack_100[0]._1_3_,0x52);
  }
  FUN_00483530((byte *)s__s__d____preferred_bonus____c_004a7d20);
  return;
}


