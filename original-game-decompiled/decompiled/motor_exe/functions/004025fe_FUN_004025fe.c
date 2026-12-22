
/* ==== FUN_004025fe @ 004025fe ==== 
 * signature: int __fastcall FUN_004025fe(undefined4 param_1)
 * body: 004025fe-004025ff
 */

int __fastcall FUN_004025fe(undefined4 param_1)

{
  int in_EAX;
  int unaff_EBX;
  char *unaff_ESI;
  char in_CF;
  
  *unaff_ESI = *unaff_ESI + (char)((uint)in_EAX >> 8) + in_CF;
  *(char *)(in_EAX + 1) = *(char *)(in_EAX + 1) + (char)unaff_EBX;
  *(char *)(in_EAX + 2) = *(char *)(in_EAX + 2) + (char)((uint)param_1 >> 8);
  *unaff_ESI = *unaff_ESI + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return in_EAX + 4;
}


