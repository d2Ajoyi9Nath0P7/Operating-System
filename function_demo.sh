#!/bin/bash

# ১. Function Definition (ফাংশন তৈরি করা)
log_message() {
    local LOG_LEVEL=$1
    local MESSAGE=$2
    local TIME=$(date "+%Y-%m-%d %H:%M:%S")

    if [ "$LOG_LEVEL" == "INFO" ]; then
        echo -e "[ \e[32m$LOG_LEVEL\e[0m ] $TIME - $MESSAGE" # Green color
    elif [ "$LOG_LEVEL" == "ERROR" ]; then
        echo -e "[ \e[31m$LOG_LEVEL\e[0m ] $TIME - $MESSAGE" # Red color
    fi
}

echo "=== TESTING SHELL FUNCTIONS ==="

# ২. Function Call (ফাংশন ব্যবহার করা)
log_message "INFO" "Game server initiated successfully."
sleep 1
log_message "INFO" "Checking memory allocation..."
sleep 1
log_message "ERROR" "Failed to connect to primary database!"
