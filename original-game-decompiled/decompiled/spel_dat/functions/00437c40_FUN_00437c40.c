
/* ==== FUN_00437c40 @ 00437c40 ==== 
 * signature: undefined __cdecl FUN_00437c40(int param_1, int param_2)
 * body: 00437c40-00437dc9
 */

void __cdecl FUN_00437c40(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  size_t unaff_ESI;
  byte *pbVar4;
  char local_158 [32];
  uint local_138 [13];
  byte local_104 [260];
  
  FUN_00483530((byte *)s_Adding_object_with_sample_type___004b4a58);
  if (param_2 == -1) {
    return;
  }
  FUN_0048fe9b(local_158,0x1d,(byte *)s_etappe_d_ini_004b4a7c);
  FUN_00485460(local_158);
  iVar2 = FUN_004855d0(s_sounds_004b4a94,s_count_004b4a8c);
  if (iVar2 < 1) {
    return;
  }
  FUN_0048fe9b(local_158,0x1d,&DAT_004b4a9c);
  FUN_00485610(s_sounds_004b4aa0,local_158,(LPSTR)local_104,0x103);
  iVar2 = -1;
  pbVar4 = local_104;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  if (iVar2 == -2) {
    return;
  }
  iVar2 = FUN_00485660(local_104,(uint *)&DAT_004b4aa8);
  if (1 < iVar2) {
    FUN_00485810(1,local_138,(char *)0x31,unaff_ESI);
    FUN_00491206(local_138);
    if ((((DAT_0050018e != 1) ||
         (iVar2 = __strcmpi((char *)local_138,s_KAKTUS_004b4aac), iVar2 != 0)) &&
        (iVar2 = FUN_004366b0((char *)local_138), iVar2 != -1)) && (iVar2 != 0xff)) {
      uVar3 = FUN_00472190(&DAT_005006f4,iVar2);
      *(undefined4 *)(param_1 * 0xc4 + 0x18 + DAT_00509728) = uVar3;
      *(undefined4 *)(param_1 * 0xc4 + 0x48 + DAT_00509728) = 1;
      FUN_00483530((byte *)s__s__d____Source_name___s___index_004b4b3c);
      return;
    }
    FUN_00483530((byte *)s__s__d____Error_finding_for_sourc_004b4ae4);
    return;
  }
  return;
}


