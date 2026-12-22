
/* ==== FUN_004046ea @ 004046ea ==== 
 * signature: undefined __stdcall FUN_004046ea(void)
 * body: 004046ea-0040476d
 */

/* WARNING: Removing unreachable block (ram,0x00404728) */

void FUN_004046ea(void)

{
  char *pcVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  char *pcVar4;
  
  pcVar4 = s_swk002_wav_004546f8;
  uVar3 = FUN_0043f4a8();
  uVar3 = uVar3 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  pcVar1 = *(char **)(&stack0xffffffe8 + uVar3 * 4);
  FUN_00401452((int *)&DAT_0046c310);
  uVar3 = FUN_004299a0(pcVar1,(char *)0x0,(uint)pcVar4);
  while (bVar2 = FUN_00428df0(uVar3), CONCAT31(extraout_var,bVar2) != 0) {
    FUN_00412b80();
  }
  FUN_0040132a(0x46c310);
  return;
}


