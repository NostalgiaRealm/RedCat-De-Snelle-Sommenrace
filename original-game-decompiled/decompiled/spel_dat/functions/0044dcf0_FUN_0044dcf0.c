
/* ==== FUN_0044dcf0 @ 0044dcf0 ==== 
 * signature: undefined4 __thiscall FUN_0044dcf0(void * this, int param_1)
 * body: 0044dcf0-0044e072
 */

uint __thiscall FUN_0044dcf0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_EDI;
  
  FUN_00483530((byte *)s___Search_existing_004ba88c);
  iVar1 = FUN_0044dc50(this,param_1);
  if (iVar1 == -1) {
    FUN_00483530((byte *)s___Searching_free_004ba8a0);
    uVar2 = FUN_0044dc20((int)this);
    if ((int)uVar2 < -1) {
      return uVar2 & 0xffffff00;
    }
    piVar4 = (int *)((int)this + uVar2 * 0xd);
    *(undefined1 *)(piVar4 + 3) = 1;
    FUN_00483530((byte *)s___attach_assignment_004ba8b4);
    if (param_1 == -1) {
      FUN_00483530((byte *)s___is_redcat_004ba8cc);
      *piVar4 = DAT_005005b0;
    }
    else {
      FUN_00483530((byte *)s___is_ai_racer_004ba8dc);
      *piVar4 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
    }
    FUN_00483530((byte *)s___creating_mesh_004ba8ec);
    iVar1 = FUN_004651b0(0,0,0,0,0,0,0,0,0,0,0,0,unaff_EDI);
    piVar4[1] = iVar1;
    FUN_00483530((byte *)s___Calculating_chunk_position_004ba900);
    FUN_00467c30(piVar4[1]);
    FUN_00483530((byte *)s___Setting_object_3d_004ba920);
    piVar4[2] = *(int *)(DAT_00509728 + 0xc + piVar4[1] * 0xc4);
    FUN_00483530((byte *)s___Hiding_the_object_004ba938);
    *(undefined4 *)(DAT_00509728 + 0x3c + piVar4[1] * 0xc4) = 0;
    FUN_00483530((byte *)s___Setting_position_004ba950);
    iVar1 = *(int *)(DAT_00509728 + 0xc + *piVar4 * 0xc4) * 0xa9 + DAT_005304e8;
    iVar3 = DAT_005304e8 + piVar4[2] * 0xa9;
    *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
    FUN_00483530((byte *)s___Setting_rotation_004ba964);
    iVar1 = DAT_005304e8 + piVar4[2] * 0xa9;
    *(undefined4 *)(iVar1 + 0x74) = 0;
    *(undefined4 *)(iVar1 + 0x78) = 0;
    *(undefined4 *)(iVar1 + 0x7c) = 0;
    FUN_00483530((byte *)s___Setting_waypoint_004ba978);
    *(undefined4 *)(DAT_00509728 + 0x24 + piVar4[1] * 0xc4) =
         *(undefined4 *)(DAT_00509728 + 0x24 + *piVar4 * 0xc4);
    FUN_00483530((byte *)s___Object_set_to_on_004ba98c);
    *(undefined4 *)(DAT_00509728 + 0x3c + piVar4[1] * 0xc4) = 1;
    FUN_00483530((byte *)s___Setting_on_chunk_004ba9a0);
    *(undefined4 *)(DAT_00509728 + 0x1c + piVar4[1] * 0xc4) =
         *(undefined4 *)(DAT_00509728 + 0x1c + *piVar4 * 0xc4);
    FUN_00483530((byte *)s___Applying_matric_004ba9b4);
    FUN_004749d0(DAT_005304e8 + piVar4[2] * 0xa9);
    FUN_00483530((byte *)s___Setting_mesh_004ba9c8);
    iVar1 = FUN_00479e00(&DAT_00508a70,s_bubble_004ba9d8);
    *(undefined4 *)(DAT_005304e8 + piVar4[2] * 0xa9 + 0x99) =
         *(undefined4 *)(**(int **)(DAT_00530828 + iVar1 * 9 + 4) * 0x10 + DAT_005307e0);
    FUN_00483530((byte *)s___Setting_texture_004ba9e0);
    iVar3 = FUN_00479e00(&DAT_00508a70,s_bubble_004ba9f4);
    iVar1 = DAT_005304e8 + piVar4[2];
    *(undefined4 *)(iVar1 + 0x95 + piVar4[2] * 0xa8) =
         *(undefined4 *)(**(int **)(DAT_00530828 + iVar3 * 9 + 4) * 0x10 + 4 + DAT_005307e0);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


