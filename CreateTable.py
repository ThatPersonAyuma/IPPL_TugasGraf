import sqlite3

# 1. Connect to database (creates it if it doesn't exist)
conn = sqlite3.connect('users.db')
cursor = conn.cursor()

# 2. Create the table
cursor.execute('''
    CREATE TABLE IF NOT EXISTS users (
        id INTEGER PRIMARY KEY AUTOINCREMENT,
        username TEXT NOT NULL,
        email TEXT NOT NULL UNIQUE,
        age INTEGER
    )
''')

cursor.execute('''
    CREATE TABLE IF NOT EXISTS rahasia (
        kode INTEGER
    )
''')
cursor.execute("INSERT INTO rahasia (kode) VALUES (177013)")
# 3. Insert data using placeholders for security
users = [
    ('Alice', 'alice@example.com', 30),
    ('Bob', 'bob@example.com', 25),
    ('Charlie', 'charlie@example.com', 35)
]

cursor.executemany("INSERT INTO users (username, email, age) VALUES (?, ?, ?)", users)

# 4. Commit changes and close
conn.commit()
conn.close()
print("Table created and data inserted successfully.")