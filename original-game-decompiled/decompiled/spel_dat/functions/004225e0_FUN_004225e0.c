
/* ==== FUN_004225e0 @ 004225e0 ==== 
 * signature: undefined __cdecl FUN_004225e0(undefined4 param_1, LPCSTR param_2, uint param_3)
 * body: 004225e0-00422713
 */

void __cdecl FUN_004225e0(undefined4 param_1,LPCSTR param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int unaff_EDI;
  uint *puVar5;
  byte bVar6;
  int iStack_40;
  uint auStack_3c [3];
  undefined1 uStack_2d;
  
  if (((int)param_2 < 0) || (0x1d < (int)param_2)) {
    FUN_00483730((byte *)s__s___d__Incorrect_pcx_index___d_004aea90);
  }
  if ((DAT_00500186 < 0) || (1 < DAT_00500186)) {
    FUN_00483730((byte *)s__s___d__Illegal_value_for_game_i_004aeae0);
  }
  if (DAT_0050018a != 0) {
    bVar6 = 0x10;
    FUN_00483530((byte *)s_Loading_wait_screen_for_8_bit_mo_004aeb10);
    FUN_00485ef0(param_2,(LPCSTR)((int)&DAT_004d090c + (int)param_2 * 0xd),0x19,bVar6);
    return;
  }
  FUN_00483530((byte *)s_Loading_wait_screen_for_16_bit_m_004aeb34);
  _strncpy((char *)auStack_3c,(char *)((int)&DAT_004d090c + (int)param_2 * 0xd),0xe);
  uStack_2d = 0;
  puVar2 = FUN_00490800(auStack_3c,&DAT_004aeb5c);
  if (puVar2 != (uint *)0x0) {
    *(undefined1 *)puVar2 = 0;
  }
  iVar4 = -1;
  puVar2 = auStack_3c;
  do {
    puVar5 = puVar2;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    puVar5 = (uint *)((int)puVar2 + 1);
    uVar1 = *puVar2;
    puVar2 = puVar5;
  } while ((char)uVar1 != '\0');
  *(undefined4 *)((int)puVar5 + -1) = DAT_004aeb60;
  *(char *)((int)puVar5 + 3) = DAT_004aeb64;
  puVar2 = FUN_0047f890((LPCSTR)auStack_3c,&iStack_40,&param_3,(uint *)0x800,&DAT_00536028,unaff_EDI
                       );
  piVar3 = (int *)FUN_00422520((int)param_2);
  FUN_00488a00((int *)puVar2,piVar3,0,0,iStack_40,param_3,0);
  (**(code **)(*puVar2 + 8))(puVar2);
  return;
}


