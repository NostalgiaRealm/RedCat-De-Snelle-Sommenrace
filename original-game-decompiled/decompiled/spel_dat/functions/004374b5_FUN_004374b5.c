
/* ==== FUN_004374b5 @ 004374b5 ==== 
 * signature: undefined8 __fastcall FUN_004374b5(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004374b5-004374fa
 */

undefined8 __fastcall FUN_004374b5(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  int unaff_retaddr;
  
  if (DAT_004b47f8 == 1) {
    FUN_00436700(&DAT_004b4918,0,unaff_retaddr);
    uVar1 = FUN_00441c30(&DAT_00508b60,param_3);
    param_2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if ((char)uVar1 != '\0') {
      DAT_004b47f8 = 0;
    }
  }
  return CONCAT44(param_2,1);
}


