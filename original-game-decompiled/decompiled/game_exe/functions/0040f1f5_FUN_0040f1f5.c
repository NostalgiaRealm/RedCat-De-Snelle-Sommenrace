
/* ==== FUN_0040f1f5 @ 0040f1f5 ==== 
 * signature: undefined __fastcall FUN_0040f1f5(undefined4 param_1)
 * body: 0040f1f5-0040f1f7
 */

void __fastcall FUN_0040f1f5(undefined4 param_1)

{
  char *pcVar1;
  code *pcVar2;
  undefined4 in_EAX;
  
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(0xee,(char)in_EAX)) +
                   -0x40ffbf0e);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}


