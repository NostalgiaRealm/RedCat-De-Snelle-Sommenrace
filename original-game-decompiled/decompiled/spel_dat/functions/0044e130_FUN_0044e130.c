
/* ==== FUN_0044e130 @ 0044e130 ==== 
 * signature: undefined4 __fastcall FUN_0044e130(int param_1)
 * body: 0044e130-0044e2b8
 */

undefined4 __fastcall FUN_0044e130(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)(param_1 + 8);
  do {
    if ((char)piVar3[1] != '\0') {
      FUN_00483530((byte *)s__s__d____Handling__d_004baa58);
      FUN_00483530((byte *)s___Updating_position_004baa70);
      iVar1 = *(int *)(DAT_00509728 + 0xc + piVar3[-2] * 0xc4) * 0xa9 + DAT_005304e8;
      iVar2 = DAT_005304e8 + *piVar3 * 0xa9;
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
      FUN_00483530((byte *)s___Updating_rotation_004baa88);
      iVar1 = DAT_005304e8 + *piVar3 * 0xa9;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      FUN_00483530((byte *)s___Updating_waypoint_004baaa0);
      *(undefined4 *)(DAT_00509728 + 0x24 + piVar3[-1] * 0xc4) =
           *(undefined4 *)(DAT_00509728 + 0x24 + piVar3[-2] * 0xc4);
      FUN_00483530((byte *)s___Updatiung_chunk_004baab8);
      *(undefined4 *)(DAT_00509728 + 0x1c + piVar3[-1] * 0xc4) =
           *(undefined4 *)(DAT_00509728 + 0x1c + piVar3[-2] * 0xc4);
      FUN_00483530((byte *)s___Updating_the_matrix_004baacc);
      FUN_004749d0(DAT_005304e8 + *piVar3 * 0xa9);
      FUN_00483530((byte *)s___Updating_camera_view_004baae4);
      FUN_00436a00(piVar3[-1]);
    }
    iVar4 = iVar4 + 1;
    piVar3 = (int *)((int)piVar3 + 0xd);
  } while (iVar4 < 4);
  return 0x7b;
}


