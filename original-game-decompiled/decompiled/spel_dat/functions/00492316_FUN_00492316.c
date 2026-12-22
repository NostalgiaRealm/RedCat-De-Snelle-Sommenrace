
/* ==== FUN_00492316 @ 00492316 ==== 
 * signature: undefined __fastcall FUN_00492316(int param_1, undefined4 param_2)
 * body: 00492316-00492317
 */

void __fastcall FUN_00492316(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *in_EAX;
  char *unaff_EBX;
  
  *unaff_EBX = *unaff_EBX - (char)((uint)in_EAX >> 8);
  *in_EAX = *in_EAX + (char)((uint)param_2 >> 8);
  uVar1 = *(undefined4 *)(param_1 + -1);
  in_EAX[0x23] = in_EAX[0x23] + (char)param_2;
  unaff_EBX[0x5f5e0845] =
       unaff_EBX[0x5f5e0845] + (((byte)(undefined4 *)(param_1 + -1) & (byte)uVar1) - 2);
  return;
}


