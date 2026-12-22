
/* ==== FUN_00405a8a @ 00405a8a ==== 
 * signature: undefined __fastcall FUN_00405a8a(undefined4 param_1, int param_2, int param_3, int * param_4, undefined4 param_5, int param_6)
 * body: 00405a8a-00405a8b
 */

/* WARNING: Variable defined which should be unmapped: param_4 */
/* WARNING: Variable defined which should be unmapped: param_3 */

void __fastcall
FUN_00405a8a(undefined4 param_1,int param_2,int param_3,int *param_4,undefined4 param_5,int param_6)

{
  int *piVar1;
  undefined4 unaff_EBX;
  int *piVar2;
  int iVar4;
  char cVar3;
  
  cVar3 = (char)((uint)unaff_EBX >> 8) + (char)unaff_EBX;
  piVar2 = (int *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar3,(char)unaff_EBX));
  *(char *)piVar2 = (char)*piVar2 + cVar3;
  piVar1 = (int *)(param_3 + 2);
  *(char *)(param_2 + 0x4059) = *(char *)(param_2 + 0x4059) + (char)param_2;
  *(char *)piVar1 = *(char *)piVar1 + (char)piVar1;
  iVar4 = *param_4 + *piVar2 + *piVar2 + *piVar2 + *piVar2 + *piVar1;
  *param_4 = (int)((int)piVar1 + *param_4 + iVar4);
  *piVar2 = (int)((int)piVar1 + *piVar2 + iVar4);
  FUN_00483530((byte *)s_FRAME___06d__004a6394);
  FUN_00483530((byte *)s_Handling_collision_for_object__d_004a63a4);
  iVar4 = param_6 * 0xc4;
  FUN_00483530((byte *)s_Object_speed____f__f__f___004a63c8);
  *(float *)(iVar4 + 0x90 + DAT_00509728) = *(float *)(iVar4 + 0x90 + DAT_00509728) * 0.95;
  *(float *)(iVar4 + 0x94 + DAT_00509728) = *(float *)(iVar4 + 0x94 + DAT_00509728) * 0.95;
  *(float *)(iVar4 + 0x98 + DAT_00509728) = *(float *)(iVar4 + 0x98 + DAT_00509728) * 0.95;
  FUN_00483530((byte *)s_After_handling__004a63e4);
  FUN_00483530((byte *)s_Object_speed____f__f__f___004a63f8);
  return;
}


