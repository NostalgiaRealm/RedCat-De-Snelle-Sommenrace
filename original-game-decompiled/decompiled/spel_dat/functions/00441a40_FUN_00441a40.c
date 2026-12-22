
/* ==== FUN_00441a40 @ 00441a40 ==== 
 * signature: undefined __thiscall FUN_00441a40(void * this, char * param_1)
 * body: 00441a40-00441bfe
 */

void __thiscall FUN_00441a40(void *this,char *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int local_cc;
  byte local_c0 [64];
  CHAR local_80 [64];
  CHAR local_40 [64];
  
  FUN_00485460(param_1);
  iVar2 = FUN_004855d0(s_General_004b8724,s_NrAnims_004b871c);
  FUN_00441950(this,iVar2);
  iVar7 = 0;
  if (0 < iVar2) {
    local_cc = 0;
    do {
      FUN_00490062(local_80,&DAT_004b8734);
      FUN_00485610(local_80,s_AnimNames_004b873c,(LPSTR)local_c0,0x3f);
      iVar5 = -1;
      pbVar9 = local_c0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (bVar1 != 0);
      FUN_00467970((uint)(iVar5 != -2),(byte *)s__s___d__AnimName_not_found_for_a_004b8778);
      FUN_00441640((void *)(local_cc + *(int *)this),local_c0);
      iVar5 = FUN_004855d0(local_80,s_NrFrames_004b87a4);
      FUN_00441850((void *)(local_cc + *(int *)this),iVar5);
      iVar8 = 0;
      if (0 < iVar5) {
        do {
          FUN_00490062(local_40,&DAT_004b87b8);
          FUN_00485610(local_80,local_40,(LPSTR)local_c0,0x3f);
          iVar6 = -1;
          pbVar9 = local_c0;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar1 = *pbVar9;
            pbVar9 = pbVar9 + 1;
          } while (bVar1 != 0);
          FUN_00467970((uint)(iVar6 != -2),(byte *)s__s___d__Value_not_found_for_anim_004b87f0);
          iVar6 = FUN_00485660(local_c0,(uint *)0x0);
          FUN_00467970((uint)(iVar6 == 2),(byte *)s__s___d__Incorrect_number_of_argu_004b8824);
          uVar3 = FUN_004857c0(0);
          uVar4 = FUN_004857c0(1);
          FUN_004417b0((void *)(local_cc + *(int *)this),iVar8,uVar3,uVar4);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      iVar7 = iVar7 + 1;
      local_cc = local_cc + 0x10;
    } while (iVar7 < iVar2);
  }
  return;
}


