
/* ==== FUN_0044e23e @ 0044e23e ==== 
 * signature: undefined __fastcall FUN_0044e23e(int param_1, int param_2)
 * body: 0044e23e-0044e23f
 */

void __fastcall FUN_0044e23e(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  
  iVar1 = param_1 + -1;
  if (iVar1 == 0) {
    *(char *)(in_EAX + -0x1e) = *(char *)(in_EAX + -0x1e) + (char)unaff_EBX;
    *(undefined1 *)(in_EAX + -0x1e) = *(undefined1 *)(in_EAX + -0x1e);
    *(char *)(param_2 + 0x44) = *(char *)(param_2 + 0x44) + (char)((uint)unaff_EBX >> 8);
    *(undefined1 *)(unaff_EBX + 0x5f5e0845) = *(undefined1 *)(unaff_EBX + 0x5f5e0845);
    return;
  }
  *(int *)(unaff_EBX + 0x5f5e0845) =
       *(int *)(unaff_EBX + 0x5f5e0845) +
       CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + *(char *)(param_2 + 0x47880146));
  return;
}


