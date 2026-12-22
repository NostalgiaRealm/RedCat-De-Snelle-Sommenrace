
/* ==== FUN_004231e0 @ 004231e0 ==== 
 * signature: undefined __cdecl FUN_004231e0(uint param_1)
 * body: 004231e0-004233f7
 */

void __cdecl FUN_004231e0(uint param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  char *pcVar5;
  CHAR *pCVar6;
  int local_18;
  CHAR local_14 [20];
  
  FUN_00483530((byte *)s__s__d____Game_etappe_id_before_d_004af010);
  pcVar5 = s__s__d____Resolution_before_draw__004af074;
  FUN_00483530((byte *)s__s__d____Resolution_before_draw__004af074);
  FUN_004225e0(1,DAT_0050018e,(uint)pcVar5);
  FUN_00483530((byte *)s__s__d____Game_etappe_id_after_dr_004af0d4);
  iVar1 = FUN_00426d70();
  if (iVar1 == 0) {
    FUN_00490062(local_14,(byte *)s_image_0_d_pcx_004af128);
    piVar3 = FUN_00486300(local_14,&local_18,(int *)&param_1);
    FUN_0042cd40(piVar3,0xfe);
    cVar4 = '?';
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 3) {
        FUN_00426d70();
        FUN_00483730((byte *)s___s___Illegal_resolution__d_at_l_004af168);
        FUN_004837c0();
        return;
      }
      pCVar6 = local_14;
      FUN_00490062(pCVar6,(byte *)s_image_0_d_tga_004af108);
      puVar2 = FUN_0047f890(local_14,&local_18,&param_1,(uint *)0x800,&DAT_00536028,(int)pCVar6);
      FUN_0042cd40((int *)puVar2,0);
      FUN_00488a00((int *)puVar2,DAT_00530d70,0,0,local_18,param_1,0x7f - (char)local_18);
      (**(code **)(*puVar2 + 8))(puVar2);
      FUN_004837c0();
      return;
    }
    FUN_00490062(local_14,(byte *)s_image_0_d_pcx_004af118);
    piVar3 = FUN_00486300(local_14,&local_18,(int *)&param_1);
    FUN_0042cd40(piVar3,0xfe);
    cVar4 = '\x7f';
  }
  FUN_00488a00(piVar3,DAT_00530d70,0,0,local_18,param_1,cVar4 - (char)local_18);
  (**(code **)(*piVar3 + 8))(piVar3);
  FUN_004837c0();
  return;
}


