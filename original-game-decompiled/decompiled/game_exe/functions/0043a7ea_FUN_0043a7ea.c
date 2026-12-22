
/* ==== FUN_0043a7ea @ 0043a7ea ==== 
 * signature: undefined __fastcall FUN_0043a7ea(char * param_1, undefined4 param_2)
 * body: 0043a7ea-0043a7eb
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_0043a7ea(char *param_1,undefined4 param_2)

{
  int in_EAX;
  char cVar1;
  int unaff_EBX;
  char *unaff_EDI;
  
  cVar1 = (char)((uint)param_2 >> 8);
  *unaff_EDI = *unaff_EDI + cVar1;
  unaff_EDI[4] = unaff_EDI[4] + (char)unaff_EBX + '\x02';
  cRam250043a7 = cRam250043a7 + (char)((uint)(unaff_EBX + 3) >> 8);
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + (char)unaff_EBX + '\x05';
  *(char *)(in_EAX + 0x6a909090) = *(char *)(in_EAX + 0x6a909090) + (char)param_2;
                    /* WARNING: Could not recover jumptable at 0x0043a811. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(in_EAX + 0x4b))();
  return;
}


