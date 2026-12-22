
/* ==== FUN_0048c2fd @ 0048c2fd ==== 
 * signature: undefined __fastcall FUN_0048c2fd(int param_1, char * param_2)
 * body: 0048c2fd-0048c2ff
 */

void __fastcall FUN_0048c2fd(int param_1,char *param_2)

{
  int in_EAX;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EBX;
  int unaff_EDI;
  
  piVar3 = (int *)(param_1 - in_EAX);
  puVar1 = (uint *)(in_EAX + -1);
  *param_2 = *param_2 + (char)param_2;
  *puVar1 = *puVar1 >> 0x1a | *puVar1 << 6;
  *puVar1 = *puVar1 >> 0x11 | *puVar1 << 0xf;
  *puVar1 = *puVar1;
  iVar2 = (int)puVar1 + *unaff_EBX + *unaff_EBX + *piVar3 + *unaff_EBX + *piVar3;
  piVar3 = (int *)(CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + (char)*unaff_EBX) + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *piVar3);
  *piVar3 = *piVar3 + unaff_EDI;
  return;
}


