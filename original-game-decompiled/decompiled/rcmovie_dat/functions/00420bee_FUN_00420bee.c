
/* ==== FUN_00420bee @ 00420bee ==== 
 * signature: ulonglong __fastcall FUN_00420bee(int param_1, int param_2)
 * body: 00420bee-00420bef
 */

ulonglong __fastcall FUN_00420bee(int param_1,int param_2)

{
  char *in_EAX;
  char *pcVar1;
  char cVar2;
  int unaff_EBX;
  
  pcVar1 = (char *)(param_2 + (int)in_EAX * 2);
  cVar2 = (char)param_1;
  *pcVar1 = *pcVar1 + cVar2;
  *in_EAX = *in_EAX + cVar2;
  pcVar1 = (char *)((uint)in_EAX | 0x42);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  (&stack0x00000000)[param_1] = (&stack0x00000000)[param_1] + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + cVar2;
  return CONCAT44(param_2 + 1,CONCAT31((int3)((uint)in_EAX >> 8),(char)pcVar1)) | 0x42;
}


