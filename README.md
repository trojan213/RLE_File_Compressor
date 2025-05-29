# RLE_file_compressor

A multithreaded Run-Length Encoding (RLE) file compressor written in C. The encoder breaks up the file into 4 mb chunks that is then fed into a task queue. A worker pool is created and will synchronously create tasks at the same time as worker threads performs the tasks in the queue, with the results being stitched together synchronously as well Includes a single-threaded decompressor for decompressing the RLE format.

## 📦 Features

-  Supports compression of multiple files
-  Optional multithreaded compression using `-j` flag
-  Uses memory-mapped file I/O for efficiency
-  Handles edge cases (e.g., chunk boundaries, single-character files)
-  Includes single-threaded decompressor

---

