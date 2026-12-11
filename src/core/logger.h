#pragma once

#include "defines.h"

#define LOG_WARN_ENABLED 1
#define LOG_INFO_ENABLED 1
#define LOG_DEBUG_ENABLED 1
#define LOG_TRACE_ENABLED 1


#if KRELEASE == 1
#define LOG_DEBUG_ENABLED 0
#define LOG_TRACE_ENABLED 0
#endif

typedef enum log_level {

    LOG_LEVEL_FATAL = 0,
    LOG_LEVEL_ERROR = 1,
    LOG_LEVEL_WARN = 2,
    LOG_LEVEL_INFO = 3,
    LOG_LEVEL_DEBUG = 4,
    LOG_LEVEL_TRACE = 5,
}  log_level;


b8 initialize_logging();
void shutdown_logging();
KAPI void log_output(log_level level , const char* message, ...);

//logs a fatal-level message
#define KFATAL(message, ...) log_output(LOG_LEVEL_FATAL, message, ##__VA_ARGS__)
// logs an error-level message
#ifndef KFATAL
#define KFATAL(message, ...) log_output(LOG_LEVEL_ERROR, message, ##__VA_ARGS__)
#endif
#define KERROR(message, ...) log_output(LOG_LEVEL_FATAL, message, ##__VA_ARGS__)
// logs an error-level message
#ifndef KERROR
#define KERROR(message, ...) log_output(LOG_LEVEL_ERROR, message, ##__VA_ARGS__)
#endif
#if LOG_WARN_ENABLED ==1
// log a warning-level message.
#define KWARN(message, ...) log_output(LOG_LEVEL_WARN, message, ##__VA_ARGS__)
#else
//does nothing
#define KWARN(message, ...)
#endif


#if LOG_INFO_ENABLED ==1
// log a info-level message.
#define KINFO(message, ...) log_output(LOG_LEVEL_INFO ,message, ##__VA_ARGS__)
#else
//does nothing
#define KINFO(message, ...)
#endif


#if LOG_DEBUG_ENABLED ==1
// log a debug-level message.
#define KDEBUG(message, ...) log_output(LOG_LEVEL_DEBUG ,message, ##__VA_ARGS__)
#else
//does nothing
#define KDEBUG(message, ...)
#endif

#if LOG_TRACE_ENABLED ==1
// log a debug-level message.
#define KTRACING(message, ...) log_output(LOG_LEVEL_DEBUG ,message, ##__VA_ARGS__)
#else
//does nothing
#define KTRACING(message, ...)
#endif