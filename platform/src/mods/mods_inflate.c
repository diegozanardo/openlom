/* miniz's inflater for mod zips only, renamed so it can never stand in for the game's own zlib. */
#define MINIZ_NO_STDIO
#define MINIZ_NO_TIME
#define MINIZ_NO_MALLOC
#define MINIZ_NO_ARCHIVE_APIS
#define MINIZ_NO_DEFLATE_APIS
#define MINIZ_NO_ZLIB_APIS
#define MINIZ_NO_ZLIB_COMPATIBLE_NAMES
#define tinfl_decompress lom_tinfl_decompress
#define tinfl_decompress_mem_to_mem lom_tinfl_decompress_mem_to_mem
#define tinfl_decompress_mem_to_callback lom_tinfl_decompress_mem_to_callback
#define tinfl_decompress_mem_to_heap lom_tinfl_decompress_mem_to_heap
#define tinfl_decompressor_alloc lom_tinfl_decompressor_alloc
#define tinfl_decompressor_free lom_tinfl_decompressor_free
#define mz_adler32 lom_mz_adler32
#define mz_crc32 lom_mz_crc32
#define mz_free lom_mz_free
#define mz_version lom_mz_version
#include "../../../third_party/miniz-3.1.2/miniz.c"
