<h1>Inverted Search Engine in C</h1>
<p>A simple and efficient <strong>Inverted Search Engine</strong> implemented in C. It indexes words from multiple files and provides fast lookup to find which files contain a given word.</p>

<hr>

<h2>📌 Features</h2>
<ul>
    <li>Builds an inverted index using linked lists and hash tables</li>
    <li>Handles multiple text files as input</li>
    <li>Stores each word along with file names and number of occurrences</li>
    <li>Fast word lookup across all indexed files</li>
    <li>Supports saving and loading the database</li>
    <li>Ability to update the existing database with new files</li>
</ul>

<hr>

<h2>📁 Project Structure</h2>
<pre><code>├── main.c
├── create_database.c
├── update_database.c
├── search.c
├── display.c
├── hash.c
├── types.h
├── README.md</code></pre>

<hr>

<h2>⚙️ How It Works</h2>
<ol>
    <li><strong>Create Database</strong>: Reads input files, tokenizes words, stores them in a hash-based index.</li>
    <li><strong>Search</strong>: Looks up words and prints the files where they appear.</li>
    <li><strong>Update Database</strong>: Adds new files without rebuilding the whole index.</li>
    <li><strong>Save / Load</strong>: Saves the index and restores it later.</li>
</ol>

<hr>

<h2>🧪 Example Usage</h2>
<h3>Run Program</h3>
<pre><code>$ ./a.out file1.txt file2.txt file3.txt</code></pre>

<h3>Program Menu</h3>
<pre><code>1. Create Database
2. Display Database
3. Search Database
4. Save Database
5. Update Database
6. Exit the program</code></pre>

<h3>Create Database (Option 1)</h3>
<pre><code>DATABASE IS CREATED</code></pre>

<h3>Display Database (Option 2)</h3>
<pre><code>[Displays full inverted index]
DATABASE IS DISPLAYED</code></pre>

<h3>Search Database (Option 3)</h3>
<pre><code>Enter the word to be searched in the database: system
INFO: DATA FOUND SUCCESSFULLY</code></pre>

<h3>Save Database (Option 4)</h3>
<pre><code>Enter the file name: save.txt
INFO: DATABASE SAVED SUCCESSFULLY</code></pre>

<h3>Update Database (Option 5)</h3>
<pre><code>Enter the file name that to be updated to the database: newfile.txt
UPDATED SUCCESSFULLY</code></pre>

<hr>

<h2>📄 Validations</h2>
<ul>
    <li>Checks if files exist and open correctly</li>
    <li>Skips empty or duplicate files</li>
    <li>Ensures valid command-line arguments</li>
    <li>Validates file formats before updating the database</li>
</ul>

<hr>

<h2>🚀 Requirements</h2>
<p>Recommended Linux environment with GCC compiler.</p>

<h3>Compile</h3>
<pre><code>gcc *.c -o inverted_search</code></pre>

<h3>Run</h3>
<pre><code>./inverted_search file1.txt file2.txt</code></pre>

<hr>

<h2>🙌 Author</h2>
<p>Developed as part of a system-level C programming project using data structures and file handling.</p>

</div>
</body>
</html>
