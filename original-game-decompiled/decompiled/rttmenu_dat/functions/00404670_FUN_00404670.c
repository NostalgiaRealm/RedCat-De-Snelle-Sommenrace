
/* ==== FUN_00404670 @ 00404670 ==== 
 * signature: undefined __stdcall FUN_00404670(void)
 * body: 00404670-004046e9
 */

/* WARNING: Removing unreachable block (ram,0x0040468a) */
/* WARNING: Removing unreachable block (ram,0x00404696) */
/* WARNING: Removing unreachable block (ram,0x0040469b) */

void FUN_00404670(void)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  char *pcVar3;
  
  pcVar3 = s_swk001_wav_004546ec;
  FUN_00401452((int *)&DAT_0046c310);
  uVar2 = FUN_004299a0(pcVar3,(char *)0x0,(uint)pcVar3);
  while (bVar1 = FUN_00428df0(uVar2), CONCAT31(extraout_var,bVar1) != 0) {
    FUN_00412b80();
  }
  FUN_0040132a(0x46c310);
  return;
}


