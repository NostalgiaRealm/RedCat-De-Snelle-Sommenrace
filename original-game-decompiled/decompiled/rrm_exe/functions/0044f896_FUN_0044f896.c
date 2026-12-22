
/* ==== FUN_0044f896 @ 0044f896 ==== 
 * signature: char __fastcall FUN_0044f896(char param_1, undefined4 param_2)
 * body: 0044f896-0044f897
 */

char __fastcall FUN_0044f896(char param_1,undefined4 param_2)

{
  int in_EAX;
  int unaff_EBX;
  
  *(char *)(in_EAX + -0x43ffbb08) = *(char *)(in_EAX + -0x43ffbb08) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return (char)in_EAX + (char)param_2;
}


