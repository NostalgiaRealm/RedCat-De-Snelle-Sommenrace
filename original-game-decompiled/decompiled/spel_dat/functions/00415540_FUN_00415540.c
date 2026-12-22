
/* ==== FUN_00415540 @ 00415540 ==== 
 * signature: int __cdecl FUN_00415540(int param_1, undefined4 param_2, uint param_3, undefined4 param_4, int param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, int param_9, int param_10)
 * body: 00415540-00415817
 */

int __cdecl
FUN_00415540(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int iVar7;
  char *pcVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  if ((param_1 < 0) || (9 < param_1)) {
    FUN_00483730((byte *)s__add_car__tryimg_to_add_an_inval_004a8f50);
  }
  if ((((DAT_004cc420 == '\0') || (iVar2 = param_10 + 1, iVar2 < 0)) || (3 < iVar2)) ||
     ((&DAT_004cc428)[iVar2 * 5] != 1)) {
    puVar3 = (undefined4 *)FUN_00468310(param_3);
    puVar4 = (undefined4 *)FUN_00467d00(auStack_8,puVar3,param_4,param_5,param_3);
    uStack_2c = *puVar4;
    uStack_28 = puVar4[1];
    local_24 = puVar4[2];
  }
  else {
    puVar3 = (undefined4 *)(&DAT_004cc42c)[iVar2 * 5];
    uStack_2c = (&DAT_004cc430)[iVar2 * 5];
    uStack_28 = (&DAT_004cc434)[iVar2 * 5];
    local_24 = (&DAT_004cc438)[iVar2 * 5];
    (&DAT_004cc428)[iVar2 * 5] = 0;
  }
  iVar6 = param_1 * 0x12a;
  iVar2 = FUN_00472150(&DAT_005006f4,s_TOEREN1_004a8512 + iVar6);
  uVar5 = *(undefined4 *)((int)&DAT_004a8436 + iVar6);
  FUN_00483530((byte *)s__s__d____Adding_object_004a8fbc);
  iVar2 = FUN_004650a0(uStack_2c,uStack_28,local_24,0,0,0,uVar5,0,param_7,param_8,0,iVar2,unaff_ESI)
  ;
  iVar7 = iVar2 * 0xc4;
  puVar1 = (uint *)(iVar7 + 4 + DAT_00509728);
  *puVar1 = *puVar1 | 1;
  FUN_00483530((byte *)s__s__d____Initializing_physics_004a9004);
  FUN_004652e0(iVar2,0,0,uStack_c,0,*(float *)(&DAT_004a843e + iVar6),0.2,
               *(float *)(&DAT_004a8442 + iVar6),*(float *)(&DAT_004a8446 + iVar6));
  pcVar8 = s__s__d____Setting_chunk_angle_phy_004a9054;
  FUN_00483530((byte *)s__s__d____Setting_chunk_angle_phy_004a9054);
  FUN_00467e50(iVar2,(int)puVar3,param_6,(int)pcVar8);
  *(undefined4 **)(iVar7 + 0x20 + DAT_00509728) = puVar3;
  *(undefined4 **)(iVar7 + 0x1c + DAT_00509728) = puVar3;
  *(int *)(iVar7 + 0x30 + DAT_00509728) = param_5;
  if (((param_9 == 1) || (param_9 == 3)) || (param_9 == 4)) {
    *(undefined4 *)(iVar7 + 8 + DAT_00509728) = 1;
  }
  pcVar8 = s__s__d____Setting_waypoint_004a90ac;
  FUN_00483530((byte *)s__s__d____Setting_waypoint_004a90ac);
  iVar6 = iVar7 + DAT_00509728;
  uVar5 = FUN_00467d60((int)puVar3,param_4,param_5,(int)pcVar8);
  *(undefined4 *)(iVar6 + 0x24) = uVar5;
  FUN_004680f0(iVar2);
  FUN_00415b20(iVar2);
  FUN_00415ba0(iVar2,param_9);
  FUN_004682d0(iVar2);
  FUN_004749d0(DAT_005304e8 + *(int *)(iVar7 + 0xc + DAT_00509728) * 0xa9);
  FUN_00483530((byte *)s__s__d____Done_adding_car_004a90f8);
  return iVar2;
}


