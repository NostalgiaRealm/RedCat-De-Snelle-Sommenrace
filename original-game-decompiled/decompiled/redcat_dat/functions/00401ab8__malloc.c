
/* ==== _malloc @ 00401ab8 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 00401ab8-00401ac9
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_00408cbc);
  return pvVar1;
}


