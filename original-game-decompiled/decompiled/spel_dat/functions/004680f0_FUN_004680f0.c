
/* ==== FUN_004680f0 @ 004680f0 ==== 
 * signature: undefined __cdecl FUN_004680f0(int param_1)
 * body: 004680f0-00468164
 */

void __cdecl FUN_004680f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0xc4;
  if ((*(int *)(iVar1 + 0x1c + DAT_00509728) == -1) || (*(int *)(iVar1 + 0x20 + DAT_00509728) == -1)
     ) {
    FUN_00483730((byte *)s__rceng_add_object_in_waypoint_ob_004c1070);
  }
  if (*(int *)(iVar1 + 8 + DAT_00509728) == 0) {
    iVar2 = *(int *)(iVar1 + 0x30 + DAT_00509728);
  }
  else {
    iVar2 = -1;
  }
  iVar2 = FUN_004688e0(param_1,iVar2);
  if (iVar2 != -1) {
    *(int *)(iVar1 + 0x24 + DAT_00509728) = iVar2;
    FUN_00468dc0((void *)(iVar2 * 0x50 + DAT_0050b3e0),param_1);
  }
  return;
}


