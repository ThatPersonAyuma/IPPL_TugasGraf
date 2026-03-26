import sqlite3

def get_user_vulnerable(username):
    conn = sqlite3.connect('users.db')
    cursor = conn.cursor()
    # VULNERABLE: Direct string formatting
    query = f"SELECT * FROM users WHERE username = '{username}'"
    print(query)
    cursor.execute(query)
    return cursor.fetchall()

name = input('masukkan username: ')
result = get_user_vulnerable(name)
print(result)
# Attack Payload: ' OR '1'='1
# Resulting Query: SELECT * FROM users WHERE username = '' OR '1'='1'
# Impact: Returns all users, bypassing login.