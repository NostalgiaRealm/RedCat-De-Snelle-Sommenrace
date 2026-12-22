
/* ==== FUN_00432edb @ 00432edb ==== 
 * signature: int __stdcall FUN_00432edb(void)
 * body: 00432edb-00432f5d
 */

int FUN_00432edb(void)

{
  int local_8;
  
  if (DAT_0047c9f4 == 0) {
    FUN_004265ba((byte *)s__s__d____trying_to_reference_uni_0046ee20);
  }
  local_8 = 0;
  while( true ) {
    if (DAT_0047c9f0 <= local_8) {
      return -1;
    }
    if (((*(int *)(DAT_0047c9ec + local_8 * 0xc) == -1) &&
        (*(int *)(DAT_0047c9ec + 4 + local_8 * 0xc) == -1)) &&
       (*(int *)(DAT_0047c9ec + 8 + local_8 * 0xc) == 0)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


